#include<stdio.h>
#include<stdlib.h>
int a =10;
int main()
{
   // int a=9;
   fun();
    {
      auto int a=8;
        printf("%d\n",a);
    }

    {
         auto int a;
        printf("%d\n",a);
    }
    printf("%d",a);
    
}
int fun(){
     int a=6;
        printf("%d\n",a);
}