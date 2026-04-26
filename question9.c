#include <stdio.h>

int main() {
    float salary, bonus;
    int years;

    printf("Enter salary: ");
    scanf("%f", &salary);
    printf("Enter years of service: ");
    scanf("%d", &years);

    if (years > 5)
        bonus = salary * 0.10;
    else
        bonus = salary * 0.05;

    printf("Bonus = %.2f\nTotal Salary = %.2f\n", bonus, salary + bonus);

    return 0;
}