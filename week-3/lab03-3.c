#include <stdio.h>
#include <stdlib.h>

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main() {
    char a_str[100], b_str[100];
    fgets(a_str, 100, stdin);
    fgets(b_str, 100, stdin);
    long long a = atoll(a_str);
    long long b = atoll(b_str);
    
    long long p, q;
    long long g = gcd(a, b);

    p = a / g;
    q = b / g;

    if (q == 1) {
        printf("= %lld", p);
    
    }else {
        printf("= %lld/%lld", p, q);
    }
    return 0;
}