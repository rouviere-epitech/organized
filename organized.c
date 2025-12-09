/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "include/my.h"
#include "include/shell.h"
#include "include/struct.h"

int main(int argc, char **argv)
{
    workshop_t workshop = {NULL, 0};

    (void)argv;
    if (argc != 1)
        return 84;
    if (workshop_shell(&workshop)) {
        purge_list(&workshop);
        return 84;
    }
    purge_list(&workshop);
    return 0;
}
