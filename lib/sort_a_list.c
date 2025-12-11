/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../include/my.h"

static void sort_a_list(workshop_t *data, int type)
{
    linked_list_t *begin = data->list;

    begin = merge_sort(begin, type);
    data->list = begin;
}

int get_sort(char *str)
{
    if (my_strcmp(str, "TYPE") == 0)
        return 1;
    if (my_strcmp(str, "REVERSE_TYPE") == 0)
        return 2;
    if (my_strcmp(str, "NAME") == 0)
        return 3;
    if (my_strcmp(str, "REVERSE_NAME") == 0)
        return 4;
    if (my_strcmp(str, "ID") == 0)
        return 5;
    if (my_strcmp(str, "REVERSE_ID") == 0)
        return 6;
    return 0;
}

int sort(void *data, char **args)
{
    int result = 0;

    if (args[0] == NULL){
        my_putstr("Bad usage\n");
        return 84;
    }
    for (int i = 0; args[i] != NULL; i += 1) {
        result += get_sort(args[i]);
        if (args[i + 1] != NULL && my_strcmp(args[i + 1], "-r") == 0) {
            i += 1;
            result += 1;
        }
        if (result == 0) {
            my_putstr("Bad_usage\n");
            return 84;
        }
        sort_a_list(data, result);
        result = 0;
    }
    return 0;
}
