#include <stdio.h>

int main() {
    int a[] = {2, 5, 8, 12, 15,1};
    int n = sizeof(a) / sizeof(a[0]); 
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += a[i];
    }

    printf("Sum = %d\n", sum);

    return 0;
}
