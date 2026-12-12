#include <stdio.h>

// Function to calculate factorial (iterative)

int factorial(int n) {
    int fact = 1;

    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int main() {
    int num, result;

    printf("DARUN D R\n");

    printf("Enter a number: ");

    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial not defined for negative numbers\n");
    } else {
        result = factorial(num);  // function call

        printf("Factorial of %d = %d\n", num, result);
    }

    return 0;
}
