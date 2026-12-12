#include<stdio.h>
int main()
{
    for (int i = 0; i < 10; i++)
    {
        /* code */
        dis();
    }
    
}
void dis()
{
    static int x =0;
   x +=1;
   2*x++;
    printf("\n%d",x);
}
