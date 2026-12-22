#include <stdio.h>

int main(void) {
    char line[100];
	FILE *fp = fopen("data.txt", "r"); 
    if (fp == NULL) {
        perror("Error");
        return 1;
    }
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}
