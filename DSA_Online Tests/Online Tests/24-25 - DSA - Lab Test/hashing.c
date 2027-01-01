#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "hashing.h"

Student hash_table[HASH_TABLE_SIZE];       // Hash table array
int occupied[HASH_TABLE_SIZE] = {0};       // Slot usage flags (0 = empty, 1 = filled)

// Hash function: Sum of ASCII values mod HASH_TABLE_SIZE
int hash_function(char BITS_ID[]) {
  // Implement this function here.
/*
Marking Scheme: 0/8 Marks. This function was expected to be completely correct. There was no partial marks in it.
*/
}

// Initialize hash table
void init_hash_table() {
    for (int i = 0; i < HASH_TABLE_SIZE; i++) {
        occupied[i] = 0;
    }
}

// Insert student using linear probing
void insert_into_hash_table(Student student) {
  // Implement this function here.
/*
Marking Scheme
12 Marks, if the function is working correctly.
0/2M for converting key to index correctly
0/3M for checking condition whether hash table is full  or not
0/5M for loop, checking collision, and correctly reaching the index where element can be inserted in case of collision.
*/
}


//Function to print the Hash Table.
void print_hash_table() {
    printf("\n--- Hash Table ---\n");
    for (int i = 0; i < HASH_TABLE_SIZE; i++) {
        printf("Index %2d: ", i);
        if (occupied[i]) {
            printf("%s, %s, %.2f\n", hash_table[i].BITS_ID, hash_table[i].name, hash_table[i].cgpa);
        } else {
            printf("Empty\n");
        }
    }
}
