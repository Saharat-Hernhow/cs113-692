#include <stdio.h>
#include <stdlib.h>

int main() {
    char x_str[50];
    fgets(x_str, 50, stdin);
    int x = atoi(x_str);

    char y_str[50];
    fgets(y_str, 50, stdin);
    int y = atoi(y_str);
    
    for(int r = 0; r < y; r++) {
        for(int s = 0; s < r; s++)
        printf(" ");
        if (r == 0 || r == y - 1) {
            for(int c = 0; c < x; c++){
                printf("*");
            }
        }else {
            printf("*");
            for(int s_2 = 0; s_2 < x - 2; s_2++) {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
    return 0;
}