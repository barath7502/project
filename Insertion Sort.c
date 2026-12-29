#include <stdio.h>

int main() {
    int a[] = {5, 8, 4, 6, 3, 9, 0, 7, 2, 1};
    int n = sizeof(a) / sizeof(a[0]);

 
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}