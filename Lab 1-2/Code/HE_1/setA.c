#include "set.h"
int answer_checker(char arr[N]){
    char ansKey[N]={'a','b','c','a','a',
        'n','d','b','d','c'};
    int marks_scored=0;
    for(int i=0;i<N;i++){
        if(arr[i]==ansKey[i]) marks_scored+=4;
        else if(arr[i]!='n') marks_scored--;
    }
    if(marks_scored<0) return 0;
    return marks_scored;
}