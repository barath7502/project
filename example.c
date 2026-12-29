#include <stdio.h>
#include <string.h>

union Student {
    int age ;
    char name[50];
};

int main() {
    
    union Student a;
  

    strcpy(a.name , "Hello" );
    printf("%s",a.name);
    
    a.age = 20;
    printf("%d",a.age);
    
    return 0;
}