#include<stdio.h>
int main()
{char ch;
    FILE *fc = NULL;
    fc = fopen("abc.txt","r+");
    if(fc == NULL)
    {
        printf("not valid");
        return 1;
    }
    printf("%d\n",ftell(fc));
    fseek(fc,6,SEEK_SET);
    while (!feof(fc))
    {
        /* code */
        ch = fgetc(fc);
        printf("%c",ch);
    }
    rewind(fc);
    while (!feof(fc))
    {
        /* code */
        ch = fgetc(fc);
        printf("%c",ch);
    }
    fclose(fc);
    return 0;

}