#include<stdio.h>
int main(){
    char ch;
    FILE *fp;
    fp = fopen("new.txt","r");
    fseek(fp,3,SEEK_SET);
    ch = fgetc(fp);
    printf(" set :%c\n",ch);
     fseek(fp,1,SEEK_CUR);
     ch = fgetc(fp);
    printf("cur :%c\n",ch);
      fseek(fp,-3,SEEK_END); // word is bharath
    ch = fgetc(fp);
    printf("end :%c\n",ch);
    rewind(fp);
    ch = fgetc(fp);
    printf("end :%c",ch);
    fclose(fp);
    return 0;
}