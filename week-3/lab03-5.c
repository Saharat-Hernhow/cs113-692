#include <stdio.h>
#include <stdlib.h>

int main() {
    char n_str[10];
    fgets(n_str, 10, stdin);
    int n = atoi(n_str);

    if (n <= 0 || n > 26) {
        printf("-");
    }else if (n == 1) {
        printf("a");
    }else {
        for (int i = n - 1; i >= 0; i--) {
        printf("%c-", 'a'+ i);
    }
        for (int i = 1; i <= n - 2; i++) {
        printf("%c-", 'a' + i);
    }
    printf("%c", 'a' + (n - 1));
    }
    return 0;
}