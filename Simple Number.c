
#include <stdio.h>

int singleNumber(int *a, int n) {
    int unique = 0;

    for (int i = 0; i < n; i++) {
        unique ^= a[i];
    }

    return unique;
}

struct A{
    
};

int main() {
    struct A;
    int arr[] = {4, 1, 4, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = singleNumber(arr, n);

    printf("The single number is: %d\n", result);

    return 0;
    
}
