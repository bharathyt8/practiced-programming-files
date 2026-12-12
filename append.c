#include<stdio.h>
int main()
{char ch[10];
    FILE *fp = NULL;
    if (fp =NULL)
    {
        printf("file not exist");
        return 1;
    }
    fp = fopen("abc.txt","a+");
    fputs("reddy",fp);
    rewind(fp);
    fscanf(fp,"%s",ch);
    printf("%s",ch);
    fclose(fp);
    
}