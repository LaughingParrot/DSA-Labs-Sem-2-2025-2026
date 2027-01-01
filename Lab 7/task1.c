    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>


    char * countingSort(char * arr){
        int size=strlen(arr);
        char alphabets[26]={0};
        for(int i=0;i<size;i++){
            alphabets[arr[i]-'a']++;
        }
        for(int i=1;i<26;i++){
            alphabets[i]=alphabets[i-1]+alphabets[i];
        }
        char * str=calloc(size+1,sizeof(char));
        for(int i=size-1;i>=0;i--){
            str[alphabets[arr[i]-'a']-1]=arr[i];
            alphabets[arr[i]-'a']--;
        }
        return str;
    }


    int main(){
        char * arr[]={
            "mango", "guava", "watermelon", "banana", "ladyfinger", "carrot", "radish", "apple", "cucumber", "asparagus"
        };

        int n=sizeof(arr)/sizeof(arr[0]);
        for(int i=0;i<n;i++){
            char * str=arr[i];
            char * sorted_str=countingSort(str);
            printf("%2d: \"%s\"\n    \"%s\"\n",i,str,sorted_str);
        }
    }