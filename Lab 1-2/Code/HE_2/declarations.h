#include <stdio.h>
#include <stdlib.h>
#define N 20
typedef struct Occupant{
    char * name;
    int age;
    char * home_address;
} Occupant;
typedef struct Hotel{
    char * name;
    char * address;
    int total_rooms;
    Occupant **occupants;
} Hotel;
Occupant * new_occupant();
void assign_room(Hotel *hotel);
void empty_room(Hotel *hotel);
void display_info(Hotel *hotel);