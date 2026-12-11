
#include "library.h"

void save_books(struct Book *head)
{
    FILE *fp;
    struct Book *temp = head;

    fp = fopen("books.txt", "w");

    if(fp == NULL)
    {
        printf("File opening failed!\n");
        return;
    }

    fprintf(fp, "========== LIBRARY BOOKS ==========\n");

    // Write each book record in readable text format
    while(temp != NULL)
    {
        fprintf(fp, "\nBook Name: %s\n", temp->name);
        fprintf(fp, "Author: %s\n", temp->author);
        fprintf(fp, "Pages: %d\n", temp->pages);
        fprintf(fp, "Available Count: %d\n", temp->count);

        temp = temp->next;
    }

    fclose(fp);

    printf("Books saved successfully!\n");
}

void load_books(struct Book **head)
{
    FILE *fp;
    struct Book *new_node;
    struct Book *temp;
    char line[100];

    fp = fopen("books.txt", "r");

    if(fp == NULL)
    {
        printf("No previous records found.\n");
        return;
    }

    // Read each book record from the text file
    while(fgets(line, sizeof(line), fp) != NULL)
    {
        if(strncmp(line, "Book Name: ", 11) == 0)
        {
            new_node = malloc(sizeof(struct Book));

            if(new_node == NULL)
            {
                printf("Memory allocation failed!\n");
                fclose(fp);
                return;
            }

            sscanf(line + 11, "%49[^\n]", new_node->name);

            if(fgets(line, sizeof(line), fp) == NULL ||
               strncmp(line, "Author: ", 8) != 0)
            {
                free(new_node);
                break;
            }

            sscanf(line + 8, "%49[^\n]", new_node->author);

            if(fgets(line, sizeof(line), fp) == NULL ||
               sscanf(line, "Pages: %d", &new_node->pages) != 1)
            {
                free(new_node);
                break;
            }

            if(fgets(line, sizeof(line), fp) == NULL ||
               sscanf(line, "Available Count: %d", &new_node->count) != 1)
            {
                free(new_node);
                break;
            }

            new_node->next = NULL;

            if(new_node->pages < 0 || new_node->count < 0 ||
               is_duplicate(*head, new_node->name, new_node->author))
            {
                free(new_node);
                continue;
            }

            // Insert the loaded node at the end of the linked list
            if(*head == NULL)
                *head = new_node;
            else
            {
                temp = *head;

                while(temp->next != NULL)
                    temp = temp->next;

                temp->next = new_node;
            }
        }
    }

    fclose(fp);

    printf("Books loaded successfully!\n");
}

