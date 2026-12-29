#include <stdio.h>

int main() {
    
    
    FILE *fp = fopen("data.txt", "w");

    
    if (fp == NULL) {
        perror("Error opening file for writing");
        return 1;
    }

    fprintf(fp, "Hello, C file handling!\n");
    fclose(fp);
    /*
    
    FILE *fp = fopen("data.txt", "r");
    char line[1000];
    
    while ( fgets(line,1000,fp) != NULL ) {
        printf("%s",line );
    }
     
    fclose(fp);
    */
    return 0;
}

