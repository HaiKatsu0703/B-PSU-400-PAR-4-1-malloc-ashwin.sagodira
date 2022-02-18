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
    bool free;
    size_t size;
    size_t block;
    size_t full_size;
    void *ptr;
    struct metadata_s *next;
    struct metadata_s *prev;
}metadata_t;

extern metadata_t *metadata;

void	my_putchar(char c);
int     my_put_nbr(int n);

void *malloc (size_t size);
void free (void *ptr);
void *calloc (size_t nmemb, size_t size);
void *realloc (void *ptr, size_t size);
void *reallocarray (void *ptr, size_t nmemb, size_t size);

metadata_t *re_extand_page(metadata_t *curr);
metadata_t *best_fit(size_t size);
int how_many_pages(size_t size);

#endif /* !MALLOC_H_ */
