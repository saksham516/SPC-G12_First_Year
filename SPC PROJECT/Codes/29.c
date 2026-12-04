#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float pay[3];
};

int main() {
    struct Employee emp[5];
    int i;
    float gross;

    for (i = 0; i < 5; i++) {
        printf("Enter id, name, basic, HRA and DA of employee %d: ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].pay[0], &emp[i].pay[1], &emp[i].pay[2]);
    }

    printf("\n%-5s %-10s %-10s %-9s %-9s %-10s\n",
           "ID", "Name", "Basic", "HRA", "DA", "Gross");
    printf("-----------------------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        gross = emp[i].pay[0] + emp[i].pay[1] + emp[i].pay[2];
        printf("%-5d %-10s %-10.2f %-9.2f %-9.2f %-10.2f\n", emp[i].id,
               emp[i].name, emp[i].pay[0], emp[i].pay[1], emp[i].pay[2], gross);
    }
    return 0;
}
