#include <stdio.h>
#include <stdlib.h>

int main() {
    char num[10];
    fgets(num, 10, stdin);
    int number = atoi(num);

    if (number > 0) {
        for(int i = 0; i <= number; i++) {
            printf("%d\n", number - i);
        }
    
    }else if (number == 0) {
        printf("0");
    
    }else {
        printf("\n");
    }
    return 0;
}