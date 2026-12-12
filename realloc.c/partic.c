#include<stdio.h>
#include<stdlib.h>
typedef enum{
    male,female=0
}oth;
int main()
{
    oth var = female;
    printf("%d",var);
}