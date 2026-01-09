#include <stdio.h>

/* Function to calculate grade */
char calculateGrade(float avg) {
    if (avg >= 90)
        return 'A';
    else if (avg >= 75)
        return 'B';
    else if (avg >= 60)
        return 'C';
    else if (avg >= 50)
        return 'D';
    else
        return 'F';
}

int main() {
    char name[50];
    int regNo;
    int m1, m2, m3;
    int total;
    float average;
    char grade;

    printf("=== Student Result Management System ===\n");

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter Register Number: ");
    scanf("%d", &regNo);

    printf("Enter Mark 1: ");
    scanf("%d", &m1);

    printf("Enter Mark 2: ");
    scanf("%d", &m2);

    printf("Enter Mark 3: ");
    scanf("%d", &m3);

    total = m1 + m2 + m3;
    average = total / 3.0;

    grade = calculateGrade(average);

    printf("\n--- Student Result ---\n");
    printf("Name: %s\n", name);
    printf("Register Number: %d\n", regNo);
    printf("Total Marks: %d\n", total);
    printf("Average: %.2f\n", average);
    printf("Grade: %c\n", grade);

    if (grade == 'F')
        printf("Result: FAIL\n");
    else
        printf("Result: PASS\n");

    return 0;
}
