#include <stdio.h>

int main(void) {
    FILE *fp = fopen("data.txt","w+");
    if(fp == NULL)
    {
        perror("Error");
        return 1;
    }
    fprintf(fp, "Hello File\n");
    fclose;
    return 0;
}
