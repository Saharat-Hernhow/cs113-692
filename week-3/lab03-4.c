#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    if (n == 0 || n == 1) {
        return n;
    }

    int a = 0, b = 1, c;
    for (int i = 0 ; i < n - 1 ; i++) {
    c = a + b;
    a = b;
    b = c;
}
    return c;
}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for (i = 0; i <= n; i++) {
        printf("F(%d) = %d\n", i, fibo(i));
    }
    return 0;
}