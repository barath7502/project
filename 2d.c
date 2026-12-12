#include<stdio.h>

int main() {
    int a, j, i;

    printf("Enter the no of lines:");

    scanf("%d", &a);

    for (i = 1; i <= a; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}

