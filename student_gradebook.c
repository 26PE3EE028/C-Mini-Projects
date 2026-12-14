#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

void addStudent(char names[][NAME_LEN], float marks[], int *count);
void displayStudents(char names[][NAME_LEN], float marks[], int count);
void sortByMarks(char names[][NAME_LEN], float marks[], int count);
void searchStudent(char names[][NAME_LEN], float marks[], int count);
void showClassStats(float marks[], int count);

int main() {
    char names[MAX_STUDENTS][NAME_LEN];
    float marks[MAX_STUDENTS];
    int count = 0;
    int choice;

    do {
        printf("\n=== Student Gradebook ===\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Sort by Marks (High to Low)\n");
        printf("4. Search Student by Name\n");
        printf("5. Class Statistics\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); // consume trailing newline

        switch (choice) {
            case 1: addStudent(names, marks, &count); break;
            case 2: displayStudents(names, marks, count); break;
            case 3: sortByMarks(names, marks, count); break;
            case 4: searchStudent(names, marks, count); break;
            case 5: showClassStats(marks, count); break;
            case 0: printf("Exiting gradebook.\n"); break;
            default: printf("Invalid choice. Try again.\n");
        }
    } while (choice != 0);

    return 0;
}

void addStudent(char names[][NAME_LEN], float marks[], int *count) {
    if (*count >= MAX_STUDENTS) {
        printf("Gradebook is full!\n");
        return;
    }
    printf("Enter student name: ");
    fgets(names[*count], NAME_LEN, stdin);
    names[*count][strcspn(names[*count], "\n")] = '\0';

    printf("Enter marks (0 - 100): ");
    scanf("%f", &marks[*count]);
    (*count)++;
    printf("Student added successfully.\n");
}

void displayStudents(char names[][NAME_LEN], float marks[], int count) {
    if (count == 0) {
        printf("No records found.\n");
        return;
    }
    printf("\n%-25s | %s\n", "Name", "Marks");
    printf("------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-25s | %.2f\n", names[i], marks[i]);
    }
}

void sortByMarks(char names[][NAME_LEN], float marks[], int count) {
    if (count < 2) {
        printf("Not enough records to sort.\n");
        return;
    }
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (marks[j] < marks[j + 1]) {
                float tempMark = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = tempMark;

                char tempName[NAME_LEN];
                strcpy(tempName, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], tempName);
            }
        }
    }
    printf("Records sorted by marks (descending).\n");
}

void searchStudent(char names[][NAME_LEN], float marks[], int count) {
    if (count == 0) {
        printf("No records to search.\n");
        return;
    }
    char target[NAME_LEN];
    printf("Enter name to search: ");
    fgets(target, NAME_LEN, stdin);
    target[strcspn(target, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(names[i], target) == 0) {
            printf("Found: %s -> Marks: %.2f\n", names[i], marks[i]);
            return;
        }
    }
    printf("Student '%s' not found.\n", target);
}

void showClassStats(float marks[], int count) {
    if (count == 0) {
        printf("No records available.\n");
        return;
    }
    float sum = 0, highest = marks[0], lowest = marks[0];
    for (int i = 0; i < count; i++) {
        sum += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total Students: %d\n", count);
    printf("Class Average : %.2f\n", sum / count);
    printf("Highest Score : %.2f\n", highest);
    printf("Lowest Score  : %.2f\n", lowest);
}
