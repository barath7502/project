#include <stdio.h>
int main() {
    int n, d;
    printf("DARUN D R\n");
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter number of days: ");
    scanf("%d", &d);
    int a[n][d];
    int i, j;
    // Input with validation
    for (i = 0; i < n; i++) {
        printf("Student %d:\n", i + 1);
        for (j = 0; j < d; j++) {
            do {
                printf("Day %d (0/1): ", j + 1);
                scanf("%d", &a[i][j]);
            } while (a[i][j] != 0 && a[i][j] != 1);
        }
    }
    // Attendance percentage
    printf("\nAttendance Percentage:\n");
    for (i = 0; i < n; i++) {
        int count = 0;   // ? FIX: reset here
        for (j = 0; j < d; j++) {
            if (a[i][j] == 1)
                count++;
        }
        float per = (count * 100.0) / d;
        printf("Student %d = %.2f%%", i + 1, per);
        if (per < 75)
            printf(" (Below 75 %%)");
        printf("\n");
    }
    // Longest streak
    int max = 0;
    for (i = 0; i < n; i++) {
        int curr = 0;   // ? FIX: reset per student
        for (j = 0; j < d; j++) {
            if (a[i][j] == 1) {
                curr++;
                if (curr > max)
                    max = curr;
            } else {
                curr = 0;
            }
        }
    }
    printf("\nLongest Streak = %d days\n", max);
    printf("Student(s) with longest streak:\n");
    for (i = 0; i < n; i++) {
        int curr = 0, best = 0;   // ? FIX: reset for each student
        for (j = 0; j < d; j++) {
            if (a[i][j] == 1) {
                curr++;
                if (curr > best)
                    best = curr;
            } else {
                curr = 0;
            }
        }
        if (best == max)
            printf("Student %d\n", i + 1);
    }
    // Display matrix
    printf("\nAttendance Matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < d; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}