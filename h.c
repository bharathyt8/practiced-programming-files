#include <stdio.h>
#include <stdlib.h>

int main() {
    char ch[10];
    FILE *fp = fopen("abc.txt", "w+");

    if (fp == NULL) {
        perror("File opening failed");
        exit(1);
    }

    fputs("bharath", fp);
    rewind(fp);

    fscanf(fp, "%9s", ch);
    printf("%s", ch);

    fclose(fp);
    return 0;
}
