#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char ch = getchar();

    if (ch >= '0' && ch <= '9') {
        printf("digit");
    
    }else if (ch >= 'a' && ch <= 'z') {
        printf("lower case");
    
    }else if (ch >= 'A' && ch <= 'Z') {
        printf("upper case");
    
    }else {
        printf("others");
    }
    return 0;
}