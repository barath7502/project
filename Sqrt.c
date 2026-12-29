#include <stdio.h>

int mySqrt(int x) {
    if (x == 0 || x == 1) {
        return x;
    }

    long long left = 1;
    long long right = x;
    long long ans = 0;

    while (left <= right) {
        long long mid = left + (right - left) / 2;

        if (mid * mid == x) {
            return (int)mid;
        }

        if (mid * mid < x) {
            ans = mid;      // Store the best floor value so far
            left = mid + 1; // Try to find a larger valid root
        } else {
            right = mid - 1; // Too big, search lower half
        }
    }

    return (int)ans;
}

int main() {
    printf("Square root of 8 is: %d\n", mySqrt(8));   // Expected output: 2
    printf("Square root of 9 is: %d\n", mySqrt(9));   // Expected output: 3
    printf("Square root of 16 is: %d\n", mySqrt(16)); // Expected output: 4

    return 0;
}