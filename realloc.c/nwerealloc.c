#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,m,*ptr,*ptr1;
    printf("entre lenth");
    scanf("%d",&n);
    ptr = (int*)malloc(n*sizeof(int));
    printf("\nentre values");
    for (int i = 0; i < n; i++)
    {
        /* code */
        scanf("%d",(ptr+i));
    }
    printf("\nentre new lenth");
    scanf("%d",&m);
    ptr1 = (int*)realloc(ptr,m*sizeof(int));
    printf("\nnew adress %d old adress %d",ptr,ptr1);
    printf("\n new values re :");
     for (int i = 0; i < m; i++)
    {
        /* code */
        printf("%d\n",*(ptr1+i));
    }
    free(ptr);
    free(ptr1);
    return 0;

}