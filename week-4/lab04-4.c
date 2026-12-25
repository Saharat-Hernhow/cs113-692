#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main() {
    char n_alp[50];
    fgets(n_alp, 50, stdin);
    int alp = atoi(n_alp);

    if(alp <= 0 || alp > 26) {
        printf("-");
    }else {
        for(int r = 0; r < 2 * alp - 1; r++) {
            int d = abs(r - (alp - 1));

            for(int k = 0; k < 2 * d; k++) {
                printf("-");
            }
            printf("%c", 'a' + (alp - 1));
            for(int i = alp - 2; i >= d; i--) {
            printf("-%c", 'a' + i);
            }
            for(int i = d + 1; i <= alp - 1; i++) {
            printf("-%c", 'a' + i);
            }
            for(int k = 0; k < 2 * d; k++) {
                printf("-");
            }
            printf("\n");
        }
    }

    return 0;
}