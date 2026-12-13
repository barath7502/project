#include <stdio.h>

int main() {
    int n, original_n, reversed_n = 0, remainder;

    // Prompt the user for input
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    original_n = n;

    // Handle negative numbers (by definition, standard negative numbers are not palindromes)
    if (n < 0) {
        printf("%d is not a palindrome.\n", original_n);
        return 0;
    }

    // Reverse the integer
    while (n != 0) {
        remainder = n % 10;
        reversed_n = reversed_n * 10 + remainder;
        n /= 10;
    }

    // Check if the original number and reversed number are equal
    if (original_n == reversed_n) {
        printf("%d is a palindrome.\n", original_n);
    } else {
        printf("%d is not a palindrome.\n", original_n);
    }

    return 0;
}
