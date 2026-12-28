#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool checkIfEvenlyDivisible(int n, int m) {
    for (int i = 1; i <= m; i++) {
        if (n % i != 0) {
            return false;
        }
    }
    return true;
}

int main() {

    int n = 20;

    while (!checkIfEvenlyDivisible(n, 20)) {
        n += 20;
    }

    printf("Result: %d", n);

    return EXIT_SUCCESS;
}