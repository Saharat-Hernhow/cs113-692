#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char s1[100];
    fgets(s1, 100, stdin);
    int side1 = atoi(s1);

    char s2[100];
    fgets(s2, 100, stdin);
    int side2 = atoi(s2);
    
    char s3[100];
    fgets(s3, 100, stdin);
    int side3 = atoi(s3);

    if (side1 <= 0 || side2 <= 0 || side3 <= 0 || side1 + side2 <= side3 || side2 + side3 <= side1 || side1 + side3 <= side2) {
        printf("invalid");
    
    }else if (side1 == side2 && side2 == side3 && side1 == side3) {
        printf("equilateral");
    
    }else if (side1 == side2 || side2 == side3 || side1 == side3) {
        printf("isosceles");
    
    }else if (side1 != side2 && side2 != side3 && side1 != side3) {
        printf("scalene");
    }
    return 0;
}