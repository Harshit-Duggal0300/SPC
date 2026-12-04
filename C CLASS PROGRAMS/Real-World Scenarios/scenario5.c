#include <stdio.h>

int main() {
    char name[40];
    float basic, hra, da, gross;

    printf("Enter employee name: ");
    scanf(" %[^\n]", name);       

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    printf("Enter HRA: ");
    scanf("%f", &hra);

    printf("Enter DA: ");
    scanf("%f", &da);

    gross = basic + hra + da;

    printf("Employee: %s\n", name);
    printf("Gross Salary = %.2f\n", gross);

    return 0;
}
