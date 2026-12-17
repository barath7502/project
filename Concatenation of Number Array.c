#include <stdio.h>


void getConcatenation(int *nums, int n, int *result) {
    for (int i = 0; i < n; i++) {
        result[i] = nums[i];
        result[i + n] = nums[i];
    }
}

int main() {
    int a[] = {1, 2, 3};
    int n = sizeof(a) / sizeof(a[0]);

    int result[n * 2];

  
    getConcatenation(a, n, result);

    for (int i = 0; i < n * 2; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");

    return 0;
}
