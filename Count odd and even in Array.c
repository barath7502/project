#include <stdio.h>

int main() {
    int a[] = {2, 5, 8, 12, 15,1};
    int n = sizeof(a) / sizeof(a[0]); 
    int e=0 , o=0 ;

    for (int i = 0; i < n; i++) {
        if (a[i]%2==0)
        	e++;
        else 
        	o++;
    }

    printf("Even Count = %d\n", e);
    printf("Odd Count = %d\n", o);

    return 0;
}
