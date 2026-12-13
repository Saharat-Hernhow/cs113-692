#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char n_salary[100];
    fgets(n_salary, 100, stdin);
    double salary = atof(n_salary);

    float tax1 = 0.05;
    float tax2 = 0.1;
    float total = 0;

    if (salary > 300000) {
        salary = (salary - 300000) * tax2;
        total = (300000 * tax1) + salary;
        printf("%.2f\n", total);
    }else if (salary <= 300000 && salary >= 0) {
        total = salary * tax1;
        printf("%.2f\n", total);
    }else {
        printf("Error: Salary must be greater or equal to 0");
    }
    return 0;
}