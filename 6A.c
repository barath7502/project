#include <stdio.h>
struct student {
    long long int roll;
    char name[30];
    float marks;
};
int main() {
    struct student a;
    printf("Enter Roll Number: ");
    scanf("%lld", &a.roll);
    getchar();
    printf("Enter Name: ");
    fgets(a.name,25,stdin);
    printf("Enter Marks: ");
    scanf("%f", &a.marks);
    printf("\nStudent Details\n");
    printf("Roll Number: %lld\n", a.roll);
    printf("Name: %s", a.name);
    printf("Marks: %.2f\n", a.marks);
    return 0;
}