/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03  of day04
*/
#include "../include/my.h"

static linked_list_t *find_mid(linked_list_t *head)
{
    linked_list_t *slow = head;
    linked_list_t *fast = head->next;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

static void do_invert(linked_list_t **left, linked_list_t **temp)
{
    (*temp)->next = *left;
    *temp = *left;
    *left = (*left)->next;
}

static void do_not_invert(linked_list_t **right, linked_list_t **temp)
{
    (*temp)->next = *right;
    *temp = *right;
    *right = (*right)->next;
}

static void compare_list_id(linked_list_t **left, linked_list_t **right,
    linked_list_t **temp, int type)
{
    switch (type) {
        case 5:
            if ((*left)->data.id < (*right)->data.id) {
                do_invert(left, temp);
            } else {
                do_not_invert(right, temp);
            }
            break;
        case 6:
            if ((*left)->data.id > (*right)->data.id) {
                do_invert(left, temp);
            } else {
                do_not_invert(right, temp);
            }
            break;
    }
}

static void compare_list_name(linked_list_t **left, linked_list_t **right,
    linked_list_t **temp, int type)
{
    switch (type) {
        case 3:
            if (my_strcmp((*left)->data.name, (*right)->data.name) < 0){
                do_invert(left, temp);
            } else {
                do_not_invert(right, temp);
            }
            break;
        case 4:
            if (my_strcmp((*left)->data.name, (*right)->data.name) > 0) {
                do_invert(left, temp);
            } else {
                do_not_invert(right, temp);
            }
            break;
    }
}

static void compare_list_type(linked_list_t **left, linked_list_t **right,
    linked_list_t **temp, int type)
{
    switch (type) {
        case 1:
            if ((*left)->data.type < (*right)->data.type) {
                do_invert(left, temp);
            } else {
                do_not_invert(right, temp);
            }
            break;
        case 2:
            if ((*left)->data.type > (*right)->data.type) {
                do_invert(left, temp);
            } else {
                do_not_invert(right, temp);
            }
            break;
    }
}

void compare_all_type(linked_list_t **left, linked_list_t **right,
    linked_list_t **temp, int type)
{
    compare_list_type(left, right, temp, type);
    compare_list_name(left, right, temp, type);
    compare_list_id(left, right, temp, type);
}

static linked_list_t *merge(linked_list_t *left, linked_list_t *right, int type)
{
    linked_list_t ans;
    linked_list_t *temp = &ans;

    if (left == NULL)
        return right;
    if (right == NULL)
        return left;
    ans.next = NULL;
    while (left != NULL && right != NULL)
        compare_all_type(&left, &right, &temp, type);
    while (left != NULL) {
        do_invert(&left, &temp);
    }
    while (right != NULL) {
        do_not_invert(&right, &temp);
    }
    return ans.next;
}

linked_list_t *merge_sort(linked_list_t *head, int type)
{
    linked_list_t *mid = NULL;
    linked_list_t *left = NULL;
    linked_list_t *right = NULL;
    linked_list_t *result = NULL;

    if (head == NULL || head->next == NULL)
        return head;
    mid = find_mid(head);
    left = head;
    right = mid->next;
    mid->next = NULL;
    left = merge_sort(left, type);
    right = merge_sort(right, type);
    result = merge(left, right, type);
    return result;
}
