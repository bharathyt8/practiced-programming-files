#include<stdio.h>
int main()
{
    char c;
    int n=1;
    FILE *fc = NULL;

    fc = fopen("abc.txt","w");
    if (fc == NULL)
    {
        printf("no exist");
        return 1;
    }
    
    while ((c=fgetc(fc))!=EOF)
    {
       if(c=='\n'){
        n++;
       }
    }
    printf("%d",n);
    fclose(fc);
}