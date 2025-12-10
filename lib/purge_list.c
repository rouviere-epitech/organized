/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../include/my.h"
#include "../include/struct.h"

void free_all(void *data)
{
    linked_list_t *to_delete = data;

    free(to_delete->data.name);
    free(to_delete);
}

static void del_all_node(void *data)
{
    linked_list_t **list = (linked_list_t **)data;
    linked_list_t *tmp = *list;
    linked_list_t *to_delete;

    while (tmp != NULL && tmp->next != NULL) {
        to_delete = tmp->next;
        tmp->next = tmp->next->next;
        free_all(to_delete);
    }
    if (tmp != NULL)
        free_all(tmp);
}

int purge_list(void *data)
{
    workshop_t *workshop = (workshop_t *)data;

    del_all_node(&(workshop->list));
    return 0;
}
