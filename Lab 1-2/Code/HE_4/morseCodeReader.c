#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char getletter(char * letter){
    int n=strlen(letter);
    static const char *code[26]={
        ".-","-...","-.-.","-..",".",
        "..-.","--.","....","..",".---",
        "-.-",".-..","--","-.","---",
        ".--.","--.-",".-.","...","-",
        "..-","...-",".--","-..-","-.--",
        "--.."
    };
    if(n==5){
        char countd=0;
        for(int i=0;i<n;i++){
            if(letter[i]=='.') countd++;
        }
        if(countd==0) return '0';
        if(letter[0]=='.') return '0'+countd;
        else if(letter[0]=='-') return '0'+10-countd;
    }
    else for(int i=0;i<26;i++){
        if(strcmp(letter,code[i])==0) return 'a'+i;
    }
    return '?';
}
int main(){
        FILE * mfile=fopen("msg.txt","r");
        if(mfile==NULL){
            puts("Reading error");
            exit(1);
        }
        char word[128];
        char temp;
        while(fscanf(mfile,"%127[^/]%c",word,&temp)>0){
            char letter[12]={'\0'};
            char * ptr=word;
            while(sscanf(ptr,"%s",letter)>0){
                ptr+=strlen(letter)+1;
                char c=getletter(letter);
                putchar(c);
            }
            printf(" %s",word);
            putchar('\n');
        }
    
}