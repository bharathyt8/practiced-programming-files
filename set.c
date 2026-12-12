#include<stdio.h>
int main(){
    int x=8;
    x = x^(1<<2); //making bit second into 1
    printf("%d",x);  //out put is 12
    return 0;
}