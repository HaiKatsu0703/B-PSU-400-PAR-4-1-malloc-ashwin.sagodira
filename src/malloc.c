/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** malloc
*/

#include <stdio.h>
#include <unistd.h>
#include "my_malloc.h"

void *malloc (size_t size)
{
    void *test = sbrk(sizeof(node_t) + size);
    return test;
}