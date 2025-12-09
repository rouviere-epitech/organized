/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../include/my.h"
#include "../include/struct.h"

static int my_str_to_int(char *str)
{
    int nbr = 0;
    int x = 1;

    for (int i = my_strlen(str) - 1; i != -1; i--) {
        nbr = nbr + (str[i] - 48) * x;
        x = x * 10;
    }
    return nbr;
}

static int cmp_list(int id, char *ref)
{
    int reference = my_str_to_int(ref);

    if (id == reference)
        return 0;
    return 1;
}

static void free_all(void *data)
{
    linked_list_t *to_delete = data;

    free(to_delete->data.name);
    free(to_delete);
}

static void display_adding(linked_list_t *to_delete)
{
    print_type((int)to_delete->data.type);
    my_putstr(" n°");
    my_put_nbr((int)to_delete->data.id);
    my_putstr(" - \"");
    my_putstr(to_delete->data.name);
    my_putstr("\" deleted.\n");
}

static void del_in_list(linked_list_t *tmp, linked_list_t *to_delete, char *ref)
{
    while (tmp != NULL && tmp->next != NULL) {
        if (cmp_list(tmp->next->data.id, ref) == 0) {
            to_delete = tmp->next;
            tmp->next = tmp->next->next;
            display_adding(to_delete);
            free_all(to_delete);
            break;
        } else
            tmp = tmp->next;
    }
}

static int del_in_head(void *data, char *ref)
{
    linked_list_t **list = (linked_list_t **)data;
    linked_list_t *tmp = *list;
    linked_list_t *to_delete;

    while (tmp != NULL && cmp_list(tmp->data.id, ref) == 0) {
        to_delete = tmp;
        tmp = tmp->next;
        display_adding(to_delete);
        free_all(to_delete);
    }
    *list = tmp;
    del_in_list(tmp, to_delete, ref);
    return 0;
}

int del(void *data, char **args)
{
    workshop_t *workshop = (workshop_t *)data;

    for (int i = 0; args[i] != NULL; i += 1) {
        del_in_head(&(workshop->list), args[i]);
    }
    return 0;
}
