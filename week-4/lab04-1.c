#include <stdio.h>
#include <stdlib.h>

int main() {
    char num[10];
    fgets(num, 10, stdin);
    int number = atoi(num);

    int a = (number >> 3);
    int b = (number >> 2) % 2;
    int c = (number >> 1) % 2;
    int d = (number >> 0) % 2;

    printf("Binary number of %d is %d%d%d%d.\n", number, a, b, c, d);

    return 0;
}