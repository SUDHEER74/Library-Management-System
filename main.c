
#include "library.h"

int main(void)
{
    struct Book *head = NULL;
    char choice;
    int count;

    // Load previously saved records
    load_books(&head);

    while(1)
    {
        printf("\n========== LIBRARY MANAGEMENT ==========\n");
        printf("A. Add Book\n");
        printf("L. List Books\n");
        printf("C. Count Specific Book\n");
        printf("E. Edit Book Information\n");
        printf("T. Take Book\n");
        printf("F. Find Book\n");
        printf("S. Save Book Information\n");
        printf("Q. Quit\n");

        printf("\nEnter Your Choice: ");
        scanf(" %c", &choice);

        switch(choice)
        {
            case 'A':
            case 'a':
                insert_book(&head);
                break;

            case 'L':
            case 'l':
                display_books(head);
                break;

            case 'C':
            case 'c':
                count = count_books(head);

                if(count == -1)
                    printf("Book not found!\n");
                else
                    printf("Available Books: %d\n", count);
                break;

            case 'E':
            case 'e':
                edit_book(head);
                break;

            case 'T':
            case 't':
                take_book(head);
                break;

            case 'F':
            case 'f':
                find_book(head);
                break;

            case 'S':
            case 's':
                save_books(head);
                break;

            case 'Q':
            case 'q':
                save_books(head);
                free_list(head);
                printf("Thank you! Exiting Library System.\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

