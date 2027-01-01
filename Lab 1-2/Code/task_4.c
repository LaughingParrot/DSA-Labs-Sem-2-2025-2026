#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define N 20        //->>Keep this limit also in mind, while executing<<-//
#define XSTR(x) #x
#define STR(x) XSTR(x)
// Always keep in mind if the array is of strings and you pass by reference
//The container itself is double pointer.
//So, the address of that container needs to be passed, which is triple pointer

int display_arr(char ***arr, int n)
{
    printf("Displaying the array...\n");
    for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = %s\n", i, (*arr)[i]);
    }
    return n;
}
int add_stringToEnd(char ***arr, int n)
{
    *arr = realloc(*arr, (n + 1) * sizeof(char *));
    char *str = (char *)calloc(N, sizeof(char));
    printf("Enter the string to be added:\n");
    scanf("%" STR(N) "s", str);
    char temp;
    scanf("%c", &temp);
    (*arr)[n] = str;
    str = NULL;
    // free(str);
    printf("String:\n%s\nHas been added successfully\n", str);
    display_arr(arr, n + 1);
    return n + 1;
}
int add_stringToFront(char ***arr, int n)
{
    *arr = realloc(*arr, (n + 1) * sizeof(char *));
    char *str = (char *)calloc(N, sizeof(char));
    printf("Enter the string to be added:\n");
    scanf("%" STR(N) "s", str);
    char temp;
    scanf("%c", &temp);
    for (int i = n - 1; i >= 0; i--)
    {
        (*arr)[i + 1] = (*arr)[i];
    }
    (*arr)[0] = str;
    printf("String:\n%s\nHas been added successfully\n", str);
    str = NULL;
    free(str);
    display_arr(arr, n + 1);
    return n + 1;
}
int delete_stringAtX(char ***arr, int n)
{
    printf("Enter the index to delete from (0-%d)", n - 1);
    int i = -1;
    do
    {
        scanf("%d", &i);
        if (i < 0 || i >= n)
            printf("Enter again, wrong value inserted");
    } while (i < 0 || i >= n);
    char *str = (*arr)[i];
    for (int j = i; j < n - 1; j++)
    {
        (*arr)[j] = (*arr)[j + 1];
    }
    *arr = realloc(*arr, (n - 1) * sizeof(char *));
    printf("String:\n%s\nAt index %d, has been deleted successfully\n", str, i);
    display_arr(arr, n - 1);
    return n - 1;
}
int len_arr(char ***arr, int n)
{
    printf("The length of the given array of strings is %d\n", n);
    display_arr(arr, n);
    return n;
}
int main()
{
    int n;
    printf("The program is to make dynamic arrays of strings\n"
           "Provide the length of the array:\n");
    scanf("%d", &n);
    char **arr = (char **)calloc(n, sizeof(char *));
    for (int i = 0; i < n; i++)
    {
        *(arr + i) = (char *)calloc(N, sizeof(char));
        scanf("%" STR(N) "s", *(arr + i));
    }
    printf("Your given string is:\n");
    for (int i = 0; i < n; i++)
        printf("arr[%d]= %s\n", i, *(arr + i));
    char option = '\0';
    while (option != 'x')
    {
        printf(
            "Enter the operation you want to do with the array:\n"
            "(a) Add a string to the end of the array\n"
            "(b) Add a string to the beginning of the array\n"
            "(c) Delete the element at index 'x' (taken as input) of the array\n"
            "(d) Display the length of the array\n"
            "(e) Display all the elements of the array in sequence\n"
            "(x) To exit\n");
        scanf(" %c", &option);
        option = tolower(option);
        int (*funcs[])(char ***, int n) = {
            add_stringToEnd, add_stringToFront, delete_stringAtX, len_arr, display_arr};
        if (option == 'x')
            break;
        else if (option >= 'a' && option <= 'e')
        {
            n = funcs[option - 'a'](&arr, n);
        }
        else
            printf("Input is incorrect, please enter again");
    }
    printf("The program ended succesfully\n");
    return 0;
}