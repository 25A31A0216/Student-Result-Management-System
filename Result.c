#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int m1, m2, m3;
    int total;
    float percentage;
    char grade;
};

struct Student s[100];
int count = 0;

char calculateGrade(float p) {
    if (p >= 90)
        return 'A';
    else if (p >= 75)
        return 'B';
    else if (p >= 60)
        return 'C';
    else if (p >= 40)
        return 'D';
    else
        return 'F';
}

void addStudent() {
    printf("Enter Roll Number: ");
    scanf("%d", &s[count].roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", s[count].name);

    printf("Enter marks in 3 subjects:\n");
    scanf("%d %d %d", &s[count].m1, &s[count].m2, &s[count].m3);

    s[count].total = s[count].m1 + s[count].m2 + s[count].m3;
    s[count].percentage = s[count].total / 3.0;
    s[count].grade = calculateGrade(s[count].percentage);

    count++;
    printf("Student record added successfully!\n\n");
}

void displayStudents() {
    int i;
    if (count == 0) {
        printf("No student records available.\n\n");
        return;
    }

    for (i = 0; i < count; i++) {
        printf("-------------------------------\n");
        printf("Roll No     : %d\n", s[i].roll);
        printf("Name        : %s\n", s[i].name);
        printf("Total Marks : %d\n", s[i].total);
        printf("Percentage  : %.2f\n", s[i].percentage);
        printf("Grade       : %c\n", s[i].grade);
        printf("-------------------------------\n\n");
    }
}

int main() {
    int choice;

    while (1) {
        printf("Student Result Management System\n");
        printf("1. Add Student Result\n");
        printf("2. Display All Results\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n\n");
        }
    }
}
