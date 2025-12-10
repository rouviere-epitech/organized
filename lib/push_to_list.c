/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../include/my.h"
#include "../include/struct.h"

int my_strcmp(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;
    return s1[i] - s2[i];
}

static int get_type(char *str)
{
    if (my_strcmp(str, "ACTUATOR") == 0)
        return 0;
    if (my_strcmp(str, "DEVICE") == 0)
        return 1;
    if (my_strcmp(str, "PROCESSOR") == 0)
        return 2;
    if (my_strcmp(str, "SENSOR") == 0)
        return 3;
    if (my_strcmp(str, "WIRE") == 0)
        return 4;
    return 5;
}

static void display_adding(char *component, char *name, int id)
{
    my_putstr(component);
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" - \"");
    my_putstr(name);
    my_putstr("\" added.\n");
}

static char *my_strdup(char *str)
{
    char *test = malloc(sizeof(char) * my_strlen(str) + 1);

    my_strcpy(test, str);
    return test;
}

static int push_to_list(void *data, char *type_current, char *name_current)
{
    workshop_t *workshop = (workshop_t *)data;
    linked_list_t *new_node = malloc(sizeof(linked_list_t));

    if (new_node == NULL)
        return 84;
    new_node->data.type = get_type(type_current);
    if (new_node->data.type == 5) {
        my_putstr("Bad usage\n");
        free(new_node);
        return 84;
    }
    new_node->data.name = my_strdup(name_current);
    new_node->data.id = workshop->next_id;
    workshop->next_id++;
    new_node->next = workshop->list;
    workshop->list = new_node;
    display_adding(type_current, name_current, new_node->data.id);
    return 0;
}

int add(void *data, char **args)
{
    int result;

    if (args[0] == NULL) {
        my_putstr("Bad usage\n");
        return 84;
    }
    for (int i = 0; args[i] != NULL; i += 2) {
        if (args[i + 1] == NULL) {
            my_putstr("Bad usage\n");
            return 84;
        }
        result = push_to_list(data, args[i], args[i + 1]);
        if (result == 84)
            return 84;
    }
    return 0;
}
