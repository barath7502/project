#include <stdio.h>

struct Employee {
    char name[50];
    int age;
    float hours_worked;
};

union EEEmployee {
    int age;
    float hours_worked;
    char name[50];
};

int main(void) {
    struct Employee emp;
    printf("Size of struct Employee: %zu bytes\n", sizeof(emp));

    union EEEmployee union_emp;
    printf("Size of union EEEmployee: %zu bytes\n", sizeof(union_emp));
    

    return 0;
}