#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void){
    char n_stamps[100];
    fgets(n_stamps, 100, stdin);
    int stamps = atoi(n_stamps);

    char n_price[100];
    fgets(n_price, 100, stdin);
    double price = atof(n_price);

    int discount =0;

    if (stamps >= 9) {
        discount = 40;
        stamps = stamps - 9;
    
    } else if (stamps >= 6) {
        discount = 30;
        stamps = stamps - 6;
    
    } else if (stamps >= 3) {
        discount = 20;
        stamps = stamps - 3;
    
    } else if (stamps >= 2) {
        discount = 15;
        stamps = stamps - 2;
    
    } else if (stamps >= 1) {
        discount = 10;
        stamps = stamps - 1;

    }else {
        discount = 0;
    }
    double total = price - (price * (discount / 100.0));

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", stamps);

    return 0;
}