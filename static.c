#include<stdio.h>
void call(){
    int x=10;
    static y=10;
    x++;
    y++;
    printf("x = %d\n y = %d\n",x,y);
}
int main()
{
    printf("function first call\n");
    call();
    printf("function second call\n");
    call();
    printf("function third call\n");
    call();
    return 0;
}