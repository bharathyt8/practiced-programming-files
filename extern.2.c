#include<stdio.h>
#include "extern1.c"
int main(){
    extern int x;
    printf("%d",x);
    return 0;
}