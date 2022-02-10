/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** malloc
*/

#ifndef MALLOC_H_
#define MALLOC_H_

#include <stddef.h>
#include <stdbool.h>

typedef struct node_s 
{
    int data;
    int size;
    struct node_s *next;
    struct node_s *prev;
}node_t;


unsigned int int_list_get_size (node_t *list);
bool int_list_add_elem_at_front (node_t **list, int elem);
bool int_list_add_elem_at_back (node_t **list, int elem);

void *malloc (size_t size);
void free (void *ptr);
void *calloc (size_t nmemb, size_t size);
void *realloc (void *ptr, size_t size);
void *reallocarray (void *ptr, size_t nmemb, size_t size);

char *test(char *str);



#endif /* !MALLOC_H_ */
