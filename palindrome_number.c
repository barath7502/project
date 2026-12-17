#include <stdio.h>
#include <stdbool.h>

bool palindrome(int a) {
    int rev = 0, c;
    c = a;
    while (c > 0) {
        rev = (rev * 10) + (c % 10);
        c /= 10;
    }
    if (rev == a)
        return true;
    else
        return false;
}

int main() {
    int a;
    printf("Enter the Number:");
    scanf("%d", &a);
    if (palindrome(a))
        printf("%d is Palindrome", a);
    else
        printf("%d is Not a Palindrome", a);
}
