#include <stdio.h>
int main()
{
    int a, b;
    // Input two integers
    printf("Enter two integers:");
    scanf("%d %d", &a, &b);
    /* Relational operators */
    printf("\nRelational Expressions:\n");
    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    /* Logical operators */
    printf("\nLogical Expressions:\n");
    printf("(a > 0 && b > 0) = %d\n", (a > 0 && b > 0));
    printf("(a > 0 || b > 0) = %d\n", (a > 0 || b > 0));
    printf("!(a > b)        = %d\n", !(a > b));
    /* Conditional (Ternary) operator */
    printf("\nConditional Expression:\n");
    printf("Largest number = %d\n", (a > b) ? a : b);
    return 0;
}