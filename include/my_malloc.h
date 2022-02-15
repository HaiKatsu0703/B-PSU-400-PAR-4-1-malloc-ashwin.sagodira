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
    size_t size;
    void *ptr;
    struct metadata_s *next;
    struct metadata_s *prev;
}metadata_t;


void *malloc (size_t size);
void free (void *ptr);
void *calloc (size_t nmemb, size_t size);
void *realloc (void *ptr, size_t size);
void *reallocarray (void *ptr, size_t nmemb, size_t size);


#endif /* !MALLOC_H_ */
