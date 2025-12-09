/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../include/my.h"
#include "../include/struct.h"

int my_str_to_int(char *str)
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

int del_in_list(void *data, char *ref)
{
    linked_list_t *tmp = (linked_list_t *)data;
    linked_list_t *to_delete;

    while (tmp != NULL && cmp_list(tmp->data.id, ref) == 0) {
        to_delete = tmp;
        tmp = tmp->next;
        free(to_delete);
    }
    data = tmp;
    while (tmp != NULL && tmp->next != NULL) {
        if (cmp_list(tmp->next->data.id, ref) == 0) {
            to_delete = tmp->next;
            tmp->next = tmp->next->next;
            free(to_delete);
        } else
            tmp = tmp->next;
    }
    return 0;
}

int del(void *data, char **args)
{
    for (int i = 0; args[i] != NULL; i += 1) {
        del_in_list(data, args[i]);
    }
    return 0;
}
