#include <stdio.h>
#include <stdlib.h>
int main(){
    FILE* fp=fopen("test1.txt","r");
    FILE* fp2=fopen("test2.txt","w");
    char c;//Using char
    while((c=fgetc(fp))!=EOF){
        fputc(c,fp2);
    }
    // char str[1000];//Using str
    // while(fgets(str,1000,fp)){
    //     fputs(str,fp2);
    // }
    fclose(fp);
    fclose(fp2);
    fp=fopen("test1.txt","w");
    fclose(fp);
}