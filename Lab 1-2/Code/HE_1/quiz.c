#include "set.h"
int main(){
    printf("Enter the answer to the %d questions:\n"
        "The answers can only be A,B,C,D and N(none of the above)\n",
        N);
    char arr[N];
    for(int i=0;i<N;i++){
        printf("Q.%d = ",i+1);
        scanf(" %c",(arr+i));
        arr[i]=tolower(arr[i]);
    }
    int marks;
    marks = answer_checker(arr);
    printf("The marks scored in the exam are %d\n",marks);
}