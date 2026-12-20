#include <stdio.h>
#include <stdlib.h>

long long get_gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

long long get_lcm(long long a, long long b) {
    long long temp = (a / get_gcd(a, b)) * b;

    return temp;
}

int main() {
    char n_gcd[100];
    fgets(n_gcd, 100, stdin);
    long long m = atoll(n_gcd);

    char n_lcm[100];
    fgets(n_lcm, 100, stdin);
    long long n = atoll(n_lcm);

    get_gcd(m, n);
    get_lcm(m, n);

    printf("GCD: %lld\n", get_gcd(m, n));
    printf("LCM: %lld\n", get_lcm(m, n));
 
    return 0;
}