#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
char *build_string(){
    char *s = NULL;
    char c;
    int length = 0;
    int capacity = 0;
    while ((c = getchar()) != '\n')
    {
        if (length + 1 >= capacity)
        {
            capacity = ((capacity == 0) ? 10 : capacity * 2);
            s = realloc(s, capacity * sizeof(char));
        }
        s[length++] = c;
    }
    if(length>0) s[length] = '\0';
    return s;
}
void printArr(char **arr, int n)
{
    puts("Printing all the strings");
    for (int i = 0; i < n; i++)
    {
        if(arr[i]!=NULL) printf("[%d]: %s\n", i, arr[i]);
        else printf("[%d]: NULL\n", i);
    }
    puts("Printing finished");
}

int add_string_front(char *** arr, int n){
    *arr=realloc(*arr,(n+1)*sizeof(char *));
    for(int i=n-1;i>=0;i--){
        (*arr)[i+1]=(*arr)[i];
    }
    puts("Enter string for front");
    (*arr)[0]= build_string();
    return n+1;
}

int add_string_back(char *** arr, int n){
    *arr=realloc(*arr,(n+1)*sizeof(char *));
    puts("Enter string for back");
    (*arr)[n]= build_string();
    return n+1;
}

int delete_string_idx(char *** arr, int n, int idx){
    if(n<=0){
        puts("Nothing to delete");
        return n;
    }
    free((*arr)[idx]);
    (*arr)[idx]=NULL;
    for(int i=idx;i<n-1;i++){
        (*arr)[i]=(*arr)[i+1];
    }
    (*arr)[n-1]=NULL;
    *arr=realloc(*arr,(n-1)*sizeof(char *));
    return n-1;
}




int main()
{
    char **arr = NULL;
    int n;
    puts("Enter the size of string array");
    scanf("%d", &n);
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
    arr = calloc(n, sizeof(char *));
    puts("Enter strings");
    for (int i = 0; i < n; i++)
    {
        arr[i] = build_string();
    }
    printArr(arr, n);
    puts("Options:\n"
         "(a) Add string backward\n"
         "(b) Add string forward\n"
         "(c) Delete the element at index 'x'\n"
         "(d) Display the length of the array\n"
         "(e) Display all the elements of the array in sequence\n"
         "(x) To exit");
    char t='\0';
    while (t != 'x')
    {   puts("Enter option");
        scanf(" %c", &t);
        while ((c = getchar()) != '\n' && c != EOF);
        t = tolower(t);
        if((t<'a'||t>'e')&&t!='x'){
            puts("Enter correct option");
            continue;
        }
        switch (t)
        {
        case 'a':
            n = add_string_back(&arr, n);
            printArr(arr, n);
            break;
        case 'b':
            n = add_string_front(&arr, n);
            printArr(arr, n);
            break;
        case 'c':
            int idx;
            puts("Enter deleting index");
            scanf("%d", &idx);
            while ((c = getchar()) != '\n' && c != EOF);
            while (idx < 0 || idx > n)
            {
                puts("Index Out of Bound\nRetry");
                scanf("%d", &idx);
                while ((c = getchar()) != '\n' && c != EOF);
            }
            n = delete_string_idx(&arr, n, idx);
            printArr(arr, n);
            break;
        case 'd':
            printf("The length of the array is %d\n", n);
            break;
        case 'e':
            printArr(arr, n);
            break;
        }
    }
}