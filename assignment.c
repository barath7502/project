#include <stdio.h>
int main() {
    float a, b;
    char op;
    scanf(" %c %f %f", &op, &a, &b);
    switch(op) {
        case '+': printf("%.2f", a+b); break;
        case '-': printf("%.2f", a-b); break;
        case '*': printf("%.2f", a*b); break;
        case '/': if(b!=0) printf("%.2f", a/b);
                  else printf("Error");
                  break;
        default: printf("Invalid");
    }
    return 0;
}