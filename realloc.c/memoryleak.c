#include<stdio.h>
#include<stdlib.h>
int main()
{
    //mwmory leak
    int *ptr,sum,ch;
    while (ch)
    {
        /* code */
         ptr = (int*)malloc(2*sizeof(int));
         printf("entre 1 continue else 0");
         scanf("%dd",&ch);
         free(ptr);    //if we not write this memory leakage will happen
    }
    
   
   // *(ptr+0)=2;
   // *(ptr+1)=3;
    //sum = *(ptr+0)+*(ptr+1);
    //printf("%d",sum);
    return 0;


}