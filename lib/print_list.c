/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../include/my.h"
#include "../include/struct.h"

void print_type(int type)
{
    if (type == 0)
        my_putstr("ACTUATOR");
    if (type == 1)
        my_putstr("DEVICE");
    if (type == 2)
        my_putstr("PROCESSOR");
    if (type == 3)
        my_putstr("SENSOR");
    if (type == 4)
        my_putstr("WIRE");
}

int disp(void *data, char **args)
{
    linked_list_t **list = (linked_list_t **)data;
    linked_list_t *begin = *list;

    if (args[0] != NULL)
        return 81;
    while (begin != NULL) {
        print_type(begin->data.type);
        my_putstr(" n°");
        my_put_nbr(begin->data.id);
        my_putstr(" - \"");
        my_putstr((char *)begin->data.name);
        my_putstr("\"\n");
        begin = begin->next;
    }
    return 0;
}
