#include<stdio.h>
int main()
{char ch;
    FILE *fp = NULL;
    fp = fopen("abc.txt","r+");
    if (fp == NULL)
    {
        printf("file not exist");
        return 1;
    }
    fseek(fp,6,SEEK_SET);
   ch = fgetc(fp);
   printf("%c\n",ch);
  printf("position 1= %d\n", ftell(fp));

   fseek(fp,-3,SEEK_CUR);
   ch = fgetc(fp);
   printf("%c\n",ch);
    printf("position 2= %d\n", ftell(fp));

   fseek(fp,-3,SEEK_END);
   ch = fgetc(fp);
   printf("%c\n",ch);
    printf("position 3= %d\n", ftell(fp));

    fseek(fp,0,SEEK_CUR);

printf("position 4= %d\n", ftell(fp));

   fclose(fp);
   return 0;
}
    