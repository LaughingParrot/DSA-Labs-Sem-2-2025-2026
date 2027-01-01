#include <stdio.h>
#include <stdlib.h>
int main(){
    FILE * fp=fopen(__FILE__,"r");
    char buffer[256];
    while(fgets(buffer,256,fp)){
        printf("%s",buffer);
    }
    printf("\n");
    return 0;
}