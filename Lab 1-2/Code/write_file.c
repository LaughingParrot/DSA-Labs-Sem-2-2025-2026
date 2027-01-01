#include <stdio.h>
int main(){
    int num;
    FILE *fptr;
    fptr=fopen("program.txt","w");
    if(fptr==NULL){
        printf("Error opening file!");
    }
}