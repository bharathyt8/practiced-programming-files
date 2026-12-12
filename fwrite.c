#include<stdio.h>
int main(){
    char a[20] = "bharath";
    FILE *fp;
    fp=fopen("new.txt","a+");
    if(fp==NULL){
        printf("file does not exists");
        return 1;
    }
    fprintf(fp,"\n%s",a);
    fclose(fp);
    return 0;
}