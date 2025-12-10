/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include "struct.h"
    #include "shell.h"
int my_putstr(char const *str);
int my_put_nbr(int n);
void my_putchar(char c);
int my_strlen(char const *str);
char *my_strcpy(char *dest, char const *src);
void print_type(int type);
void free_all(void *data);
int purge_list(void *data);
int my_strcmp(char *current, char *type);
linked_list_t *merge_sort(linked_list_t *head, int type);
int workshop_shell(void *data);
#endif /* MY */
