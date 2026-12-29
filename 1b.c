#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two intergers:");
    scanf("%d %d", &a, &b);
    printf("Addition =%d\n", a + b);
    printf("Subraction =%d\n", a - b);
    printf("Multiplication =%d\n", a * b);
    if (b != 0) {
        printf("Division =%d\n", a / b);
        printf("Modulo =%d\n", a % b);
    } else {
        printf("Division and Modulo not possible when divided by zero\n");
    }
    return 0;
}
