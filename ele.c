#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

struct Student {
    int id;
    char name[NAME_LEN];
    float marks[3];
    float average;
    char grade;
};

void calculateGrade(struct Student *s) {
    float sum = 0.0f;
    for (int i = 0; i < 3; i++) {
        sum += s->marks[i];
    }
    s->average = sum / 3.0f;

    if (s->average >= 90.0f) {
        s->grade = 'A';
    } else if (s->average >= 75.0f) {
        s->grade = 'B';
    } else if (s->average >= 60.0f) {
        s->grade = 'C';
    } else if (s->average >= 40.0f) {
        s->grade = 'D';
    } else {
        s->grade = 'F';
    }
}

void addStudent(struct Student *list, int *count) {
    if (*count >= MAX_STUDENTS) {
        printf("\nDatabase full! Cannot add more students.\n");
        return;
    }

    struct Student *s = &list[*count];
    printf("\nEnter Student ID: ");
    scanf("%d", &s->id);
    getchar(); // Clear newline from buffer

    printf("Enter Student Name: ");
    fgets(s->name, NAME_LEN, stdin);
    s->name[strcspn(s->name, "\n")] = '\0'; // Remove trailing newline

    for (int i = 0; i < 3; i++) {
        printf("Enter marks for Subject %d: ", i + 1);
        scanf("%f", &s->marks[i]);
    }

    calculateGrade(s);
    (*count)++;
    printf("Student added successfully!\n");
}

void displayStudents(const struct Student *list, int count) {
    if (count == 0) {
        printf("\nNo student records found.\n");
        return;
    }

    printf("\n%-8s %-20s %-10s %-8s\n", "ID", "Name", "Average", "Grade");
    printf("--------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-8d %-20s %-10.2f %-8c\n",
               list[i].id, list[i].name, list[i].average, list[i].grade);
    }
}

void searchStudent(const struct Student *list, int count) {
    if (count == 0) {
        printf("\nNo student records to search.\n");
        return;
    }

    int targetId;
    printf("\nEnter Student ID to search: ");
    scanf("%d", &targetId);

    for (int i = 0; i < count; i++) {
        if (list[i].id == targetId) {
            printf("\nRecord Found:\n");
            printf("ID: %d | Name: %s | Marks: %.1f, %.1f, %.1f | Avg: %.2f | Grade: %c\n",
                   list[i].id, list[i].name,
                   list[i].marks[0], list[i].marks[1], list[i].marks[2],
                   list[i].average, list[i].grade);
            return;
        }
    }
    printf("Student with ID %d not found.\n", targetId);
}

void deleteStudent(struct Student *list, int *count) {
    if (*count == 0) {
        printf("\nNo student records to delete.\n");
        return;
    }

    int targetId;
    printf("\nEnter Student ID to delete: ");
    scanf("%d", &targetId);

    for (int i = 0; i < *count; i++) {
        if (list[i].id == targetId) {
            for (int j = i; j < *count - 1; j++) {
                list[j] = list[j + 1];
            }
            (*count)--;
            printf("Student with ID %d deleted.\n", targetId);
            return;
        }
    }
    printf("Student with ID %d not found.\n", targetId);
}

int main() {
    struct Student students[MAX_STUDENTS];
    int count = 0;
    int choice;

    while (1) {
        printf("\n=== Student Management System ===\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student by ID\n");
        printf("4. Delete Student by ID\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent(students, &count);
                break;
            case 2:
                displayStudents(students, count);
                break;
            case 3:
                searchStudent(students, count);
                break;
            case 4:
                deleteStudent(students, &count);
                break;
            case 5:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
