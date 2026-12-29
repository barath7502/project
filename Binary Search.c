#include <stdio.h>
#include <string.h>

int main() {
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int target = 4;
    int count = 0, l = 0, r = (sizeof(a) / sizeof(a[0])) - 1, mid = 0;
    for (int i = l; l <= r; i++) {
        mid = (l + r) / 2;
        if (a[mid] == target) {
            printf("Found - %d", count);
            return 0;
        }
        count++;
        (target > a[mid]) ? (l = mid + 1) : (r = mid - 1);
    }
    
    printf("Not Found");
    return 0;
}
