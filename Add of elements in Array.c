#include <stdio.h>

int main() {
    int a[] = {2, 5, 8, 12, 15}, sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += a[i];
    }
    printf("Sum = %d", sum);

    return 0;
}
