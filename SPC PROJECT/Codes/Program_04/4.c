#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n------------ STUDENT DETAILS ------------\n");
    printf("%-15s : %s\n", "Name", name);
    printf("%-15s : %d\n", "Age", age);
    printf("%-15s : %.2f\n", "Subject 1", m1);
    printf("%-15s : %.2f\n", "Subject 2", m2);
    printf("%-15s : %.2f\n", "Subject 3", m3);
    printf("%-15s : %.2f\n", "Total", total);
    printf("%-15s : %.2f%%\n", "Percentage", percentage);
    return 0;
}
