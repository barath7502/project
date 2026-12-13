#include <stdio.h>

int main() {
    int n = 5, i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (j == 1 || (i == 1 && j < n) || (i == n && j < n) || (j == n && i > 1 && i < n))
                printf("* ");

            else
                printf("  ");
        }

        printf("\n");
    }

    return 0;
}
