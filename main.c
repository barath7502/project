#include <stdbool.h>
#include <stdio.h>

// Function prototypes

int sum_of_digits(int n);
int sum_of_prime_factors(int n);
bool is_prime(int n);
bool is_smith_number(int n);

// Function to calculate the sum of digits of a number
int sum_of_digits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

// Function to calculate the sum of digits of all prime factors of a number
int sum_of_prime_factors(int n) {
    int sum = 0;
    int factor = 2;

    while (factor * factor <= n) {
        while (n % factor == 0) {
            sum += sum_of_digits(factor);
            n /= factor;
        }
        factor++;
    }

    // If n is still greater than 1, the remaining part is a prime factor
    if (n > 1) {
        sum += sum_of_digits(n);
    }

    return sum;
}

// Function to check if a number is prime
bool is_prime(int n) {
    if (n <= 1)
        return false;
    if (n <= 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;

    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}


// Function to check if a number is a Smith number
bool is_smith_number(int n) {
    // Smith numbers must be composite (non-prime) integers greater than 1
    if (n <= 1 || is_prime(n)) {
        return false;
    }

    int digit_sum = sum_of_digits(n);
    int prime_factor_sum = sum_of_prime_factors(n);

    return (digit_sum == prime_factor_sum);
}

int main(void) {
    int number;

    printf("Enter an integer to check if it's a Smith number: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (is_smith_number(number)) {
        printf("%d is a Smith number!\n", number);
    } else {
        printf("%d is NOT a Smith number.\n", number);
    }

    // Bonus: Print a few known Smith numbers for demonstration
    printf("\nSome common Smith numbers: 4, 27, 85, 94, 166, 493\n");

    return 0;
}
