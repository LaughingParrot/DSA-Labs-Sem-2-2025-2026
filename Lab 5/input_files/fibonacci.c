#include <stdio.h>

int fibonacciR(int n){
    if(n<=0) return 0;
    if(n==1) return 1;
    return fibonacciR(n-1) + fibonacciR(n-2);
}

int fibonacciI(int n){
    if(n<=0) return 0;
    int a=1,b=0;
    for(int i=1;i<n;i++){
        a=a+b;
        b=a-b;
    }
    return a;
}

int main(){
    int n=10;
    puts("Iterative:");
    for(int i=0;i<n;i++){
        printf("%d ",fibonacciI(i));
    }
    puts("");
    puts("Recursive:");
    for(int i=0;i<n;i++){
        printf("%d ",fibonacciR(i));
    }
}
