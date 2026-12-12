#include <stdio.h>
#include <stdlib.h>

int grade(int a) {
    if (0 <= a && a <= 100) {
        if (a <= 100 && a > 90) {
            printf("Grade O");
        } else if (a <= 90 && a > 80) {
            printf("Grade A++");
        } else if (a <= 80 && a > 70) {
            printf("Grade A");
        } else if (a <= 70 && a > 60) {
            printf("Grade B++");
        } else if (a <= 60 && a > 55) {
            printf("Grade B");
        } else if (a <= 55 && a > 50) {
            printf("Grade C");
        } else {
            printf("UA");
        }
    } else {
        printf("Enter valid mark");
    }
}

int main() {
    int a;
    printf("Enter your mark:");
    scanf("%d", &a);
    grade(a);
    return 0;
}
