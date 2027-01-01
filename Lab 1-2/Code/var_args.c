#include <stdarg.h>
#include <stdio.h>

void println(const char *format, ...) {
    va_list args;      // type to hold the variable arguments
    va_start(args,format); // initialize with the last known parameter
    vprintf(format, args);  // print using the argument list
    va_end(args);           // clean up
    printf("\n");
}
int main(){
    int a=10;
    char * str="hello";
    println("a= %d, str = %s",a,str);
    printf("Hello");
}