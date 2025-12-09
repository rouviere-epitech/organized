/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/

#ifndef STRUCT
    #define STRUCT

typedef enum type {
    ACTUATOR,
    DEVICE,
    PROCESSOR,
    SENSOR,
    WIRE,
    NOTHING
} type_t;

typedef struct hardware_s {
    type_t type;
    char *name;
    int id;
} hardware_t;

typedef struct linked_list_s {
    hardware_t data;
    struct linked_list_s *next;
} linked_list_t;

typedef struct workshop_s {
    linked_list_t *list;
    int next_id;
} workshop_t;


#endif /* STRUCT */
