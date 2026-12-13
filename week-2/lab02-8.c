#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char n_size[100], n_pep[100], n_cheese[100], n_mush[100];
    double diameter = 0.0, extracost = 0.0, area, price, cost, fixedcost = 5.0, basecost = 2.0;
    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(n_size, 100, stdin);
    int size = atoi(n_size);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(n_pep, 100, stdin);
    int pepperoni = atoi(n_pep);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(n_cheese, 100, stdin);
    int cheese = atoi(n_cheese);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(n_mush, 100, stdin);
    int mushroom = atoi(n_mush);

    if (size == 1) {
        diameter = 10.0;
    
    }else if (size == 2) {
        diameter = 16.0;

    }else if (size == 3) {
        diameter = 20.0;
    }

    if (pepperoni == 1) {
        extracost = extracost + 0.5;
    }
    if (cheese == 1) {
        extracost = extracost + 0.25;
    }
    if (mushroom == 1) {
        extracost = extracost + 0.30;
    }
    
    area = M_PI * ((diameter * diameter) / 4);
    cost = fixedcost + (basecost * area) + (extracost * area);
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");
    
    return 0;
}