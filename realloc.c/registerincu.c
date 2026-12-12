#include<stdio.h>
int main()
{

    register int i,sum=0;
    static int x=10;
   for( i = 0; i < 4; i++)
   {
    /* code */
    sum += i;
   }
   x++;
   printf("%d",x);
   
    
}