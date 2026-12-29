#include <stdio.h>
#include <unistd.h>

int main() {

    int a[] = {5, 8, 4, 6, 3, 9, 0, 7, 2, 1};
    int n = sizeof(a) / sizeof(a[0]), j;

    for (int i = 0; i < n; i++) {
        int index = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[index]) {
                index = j;
            }
        }
        if (a[i] > a[index] && i != j) {
            int t = a[i];
            a[i] = a[index];
            a[index] = t;
        }
    }
	f
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
