
#include "library.h"

struct Book *create_node(void)
{
    struct Book *new_node;

    new_node = malloc(sizeof(struct Book));

    if(new_node == NULL)
    {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", new_node->name);

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", new_node->author);

    printf("Enter Number of Pages: ");
    scanf("%d", &new_node->pages);

    printf("Enter Available Count: ");
    scanf("%d", &new_node->count);

    new_node->next = NULL;  // Initialize the next pointer

    return new_node;
}

int is_duplicate(struct Book *head, char name[], char author[])
{
    while(head != NULL)
    {
        // A duplicate requires both title and author to match
        if(strcmp(head->name, name) == 0 &&
           strcmp(head->author, author) == 0)
            return 1;

        head = head->next;
    }

    return 0;
}

void insert_book(struct Book **head)
{
    struct Book *new_node;
    struct Book *temp;

    new_node = create_node();

    if(new_node == NULL)
        return;

    if(is_duplicate(*head, new_node->name, new_node->author))
    {
        printf("Book already exists!\n");
        free(new_node);
        return;
    }

    // Insert at the beginning if the list is empty
    if(*head == NULL)
        *head = new_node;
    else
    {
        // Traverse to the last node
        temp = *head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = new_node;
    }

    printf("Book added successfully!\n");
}

void display_books(struct Book *head)
{
    if(head == NULL)
    {
        printf("Library is empty!\n");
        return;
    }

    // Traverse and display every node
    while(head != NULL)
    {
        printf("\nBook Name: %s\n", head->name);
        printf("Author: %s\n", head->author);
        printf("Pages: %d\n", head->pages);
        printf("Available Count: %d\n", head->count);

        head = head->next;
    }
}

int count_books(struct Book *head)
{
    char name[50];
    char author[50];

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", author);

    while(head != NULL)
    {
        if(strcmp(head->name, name) == 0 &&
           strcmp(head->author, author) == 0)
            return head->count;

        head = head->next;
    }

    return -1;  // Book not found
}

void find_by_title(struct Book *head)
{
    char name[50];
    int found = 0;

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", name);

    while(head != NULL)
    {
        if(strcmp(head->name, name) == 0)
        {
            printf("\n%s | %s | %d pages | Count: %d\n",
                   head->name, head->author,
                   head->pages, head->count);
            found = 1;
        }

        head = head->next;
    }

    if(!found)
        printf("Book not found!\n");
}

void find_by_author(struct Book *head)
{
    char author[50];
    int found = 0;

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", author);

    while(head != NULL)
    {
        if(strcmp(head->author, author) == 0)
        {
            printf("\n%s | %s | %d pages | Count: %d\n",
                   head->name, head->author,
                   head->pages, head->count);
            found = 1;
        }

        head = head->next;
    }

    if(!found)
        printf("Book not found!\n");
}

void find_book(struct Book *head)
{
    char choice;

    printf("1. Find by Title\n");
    printf("2. Find by Author\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if(choice == '1')
        find_by_title(head);
    else if(choice == '2')
        find_by_author(head);
    else
        printf("Invalid choice!\n");
}

void edit_book(struct Book *head)
{
    char name[50];
    char author[50];
    int choice;

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", author);

    while(head != NULL)
    {
        if(strcmp(head->name, name) == 0 &&
           strcmp(head->author, author) == 0)
        {
            printf("1. Edit Book Name\n");
            printf("2. Edit Author\n");
            printf("3. Edit Pages\n");
            printf("4. Edit Available Count\n");
            printf("Enter choice: ");
            scanf("%d", &choice);

            switch(choice)
            {
                case 1:
                    printf("Enter New Book Name: ");
                    scanf(" %49[^\n]", head->name);
                    break;

                case 2:
                    printf("Enter New Author: ");
                    scanf(" %49[^\n]", head->author);
                    break;

                case 3:
                    printf("Enter New Pages: ");
                    scanf("%d", &head->pages);
                    break;

                case 4:
                    printf("Enter New Count: ");
                    scanf("%d", &head->count);
                    break;

                default:
                    printf("Invalid choice!\n");
                    return;
            }

            printf("Book updated successfully!\n");
            return;
        }

        head = head->next;
    }

    printf("Book not found!\n");
}

void take_book(struct Book *head)
{
    char name[50];
    char author[50];

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", author);

    while(head != NULL)
    {
        if(strcmp(head->name, name) == 0 &&
           strcmp(head->author, author) == 0)
        {
            if(head->count > 0)
            {
                head->count--;  // Decrease available copies
                printf("Book issued successfully!\n");
            }
            else
                printf("Book is not available!\n");

            return;
        }

        head = head->next;
    }

    printf("Book not found!\n");
}

void free_list(struct Book *head)
{
    struct Book *temp;

    // Release dynamically allocated nodes
    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

