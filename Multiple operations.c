#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

int div(int a, int b) {
    return a / b;
}

int main() {
    int a, b;

    char c;

    printf("MENU\n A)Addition\n B)Subraction\n C)Multiplication\n D)Division\n E)Exit\n");

    enter:

    printf("Choose the Operation:");

    scanf(" %c", &c);

    printf("Enter the Numbers: ");

    scanf("%d %d", &a, &b);

    switch (c) {
        case 'A':

            printf("Sum of %d and %d is %d\n", a, b, add(a, b));

            goto enter;

        case 'B':

            printf("Sub of %d and %d is %d\n", a, b, sub(a, b));

            goto enter;

        case 'C':

            printf("Multiply of %d and %d is %d\n", a, b, mul(a, b));

            goto enter;

        case 'D':

            if (b == 0) {
            printf("Not Divisible by Zero\n");

            goto enter;
            } else {
            printf("Division of %d and %d is %d\n", a, b, div(a, b));

            goto enter;
            }

        case 'E':

            printf("Exit\n");

            goto enter;

        default:

            printf("Invalid Input\n");

            goto enter;
    }

    return 0;
}
