#include <stdio.h>

int fact(int n) {
    if (n == 0 || n == 1)   // base case
        return 1;
    return n * fact(n - 1); // recursive case
}
int main() {
    int n = 5;
    printf("Factorial of %d = %d\n", n, fact(n));
    return 0;
}
