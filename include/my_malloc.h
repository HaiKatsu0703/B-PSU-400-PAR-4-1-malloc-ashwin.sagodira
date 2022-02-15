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

typedef struct metadata_s
{
    int data;
    int size;
    int times;
    struct metadata_s *next;
    struct metadata_s *prev;
}metadata_t;


unsigned int int_list_get_size (metadata_t *list);
bool int_list_add_elem_at_back (metadata_t **list, int elem);

void *malloc (size_t size);
void free (void *ptr);
void *calloc (size_t nmemb, size_t size);
void *realloc (void *ptr, size_t size);
void *reallocarray (void *ptr, size_t nmemb, size_t size);


#endif /* !MALLOC_H_ */
