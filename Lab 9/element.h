#ifndef ELEMENT_H
#define ELEMENT_H
// struct Element {
//     int value;
//     struct node * left;
//     struct node * right;
// };
typedef struct node {
    int value;
    struct node * left;
    struct node * right;
} Node;
typedef Node * Element;

#endif

// #ifndef ELEMENT ... #endif is a common pattern to prevent multiple
// inclusion of a header file.  It is not necessary in this case, but
// it is good practice to use it anyway.