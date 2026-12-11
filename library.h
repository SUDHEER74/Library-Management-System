
#ifndef LIBRARY_H
#define LIBRARY_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Book structure for SLL
struct Book
{
    char name[50];
    char author[50];
    int pages;
    int count;
    struct Book *next;
};

// Library operations
struct Book *create_node(void);
int is_duplicate(struct Book *head, char name[], char author[]);

void insert_book(struct Book **head);
void display_books(struct Book *head);
int count_books(struct Book *head);

void find_by_title(struct Book *head);
void find_by_author(struct Book *head);
void find_book(struct Book *head);

void edit_book(struct Book *head);
void take_book(struct Book *head);
void free_list(struct Book *head);

// File handling operations
void save_books(struct Book *head);
void load_books(struct Book **head);

#endif

