#include <stdio.h>
#include <string.h>

struct Employee {
    char Name[50];
    int age;
    
    float gh;
};
union EEEmployee {
    int age;
    float gh;
    char Name[50];
};
int main() {
    struct Employee a;
    printf("%d", sizeof(a));

    union EEEmployee b;
    printf("\n %d", sizeof(b));
    return 0;
}
