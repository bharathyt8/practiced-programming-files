#include<stdio.h>
int main()
{
    FILE *FC1 = NULL;
    FILE *FC2 = NULL;
    char c;
    FC1 = fopen("abc.txt","r");
    if (FC1 == NULL)
    {
        /* code */
        printf("dones not exist");
        return 1;
    }
    
     FC2 = fopen("ac.txt","w");
      if (FC2 == NULL)
    {
        /* code */
        printf("dones not exist");
        return 1;
    }
    while ((c = fgetc(FC1)) != EOF)
    {
        /* code */
        fputc(c,FC2);
    }
    printf("sucessuly copied");
    fclose(FC1);
    fclose(FC2);
    return 0;
}
