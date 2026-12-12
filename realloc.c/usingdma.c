#include<stdio.h>
#include<stdlib.h>
int *dis()
{
    int *ptr;
     ptr = (int*)malloc(3*sizeof(int));
    printf("\nentre values");
    for (int i = 0; i < 3; i++)
    {
        /* code */
        scanf("%d",(ptr+i));
    }
    return ptr;
}
int main()
{
     int *ptr1;
     ptr1 = dis();
     printf("\nentred values are :");
     for (int i = 0; i < 3; i++)
    {
        /* code */
        printf("%d\n",*(ptr1+i));
    }
    free(ptr1);
    return 0;
}