#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr,i,n;
    printf("entre  a number for you can entre maximum no you can write\n");
    scanf("%d",&n);
    ptr = (int*)malloc(n*sizeof(int));
    printf("entre values");
    for ( i = 0; i < n; i++)
    {
        /* code */
        scanf("%d",(ptr+i));
    }
    for ( i = 0; i < n; i++)
    {
        /* code */
        printf("%d",*(ptr+i));
        
    }
    
    free(ptr);
        return 0;
    
}