#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STRING_LENGTH 32
#define KeyWord "hobbit"
#define XSTR(T) #T
#define STR(T) XSTR(T)
int main()
{
    FILE *fp;
    char ch;
    fp = fopen("LOTR.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    char string[MAX_STRING_LENGTH];
    int stLen=strlen(KeyWord);
    int count=0;
    char overLap[stLen];
    overLap[0]='\0';
    puts("Starting search");
    while((fgets(string,MAX_STRING_LENGTH,fp)!=NULL))
    {   
        char t_str[MAX_STRING_LENGTH+stLen-1];
        strcpy(t_str,overLap);
        strcat(t_str,string);
        t_str[MAX_STRING_LENGTH+stLen-2] = '\0';
        char * ptr=t_str;
        while((ptr=strstr(ptr,KeyWord))!=NULL){
            count++;
            ptr+=stLen;
        }
        int lenStr=strlen(string);
        int n=lenStr>stLen-1?stLen-1:lenStr;
        strncpy(overLap,string+lenStr-n,n);
        overLap[stLen-1]='\0';
    }
    printf("The count for the keyword " STR(KeyWord) ": %d\n",count);
    fclose(fp);
    return 0;
}