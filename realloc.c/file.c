#include<stdio.h>
#include"a.c"
int x=10;
void dis(){
    extern int y;
    printf("welcome form a.c\n");
    printf("%d",y);
}