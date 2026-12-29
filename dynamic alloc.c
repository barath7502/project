#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 5;
    int *arr = calloc(n, sizeof(int));
    

    n = 20;
    int *temp = realloc(arr, n * sizeof(int));
    if (temp == NULL) {
        free(arr);
        return 1;
    }
    arr = temp;
    
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    

    free(arr);
    return 0;
}