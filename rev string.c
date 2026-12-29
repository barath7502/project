#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    // Remove trailing newline if present
    str[strcspn(str, "\n")] = '\0';

    printf("Reversed string: ");
    for (int i = (int)strlen(str) - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    putchar('\n');
    
    

    return 0;
	   
}