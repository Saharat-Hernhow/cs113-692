#include <stdio.h>
#include <stdlib.h>

int binary(long long n) {
    int result;

    if(n == 0) {
        return 0;
    }
    binary(n / 2);
    printf("%lld", n % 2);

    return 0;
}

int main() {
    char n_str[50];
    fgets(n_str, 50, stdin);
    long long n = atoll(n_str);

    if(n == 0) {
        printf("0");
        return 0;
    }else {
        binary(n);
    }
    return 0;
}