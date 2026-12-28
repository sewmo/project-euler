#include <stdio.h>
#include <stdlib.h>

int main() {
    int m, n;
    
    for (m = 2; m <= 50; m++) {
        for (n = 1; n < m; n++) {
            int a = m * m - n * n;
            int b = 2 * m * n;
            int c = m * m + n * n;

            if (a + b + c == 1000) {
                printf("Found: a = %d b = %d c = %d\n", a, b, c);
                printf("Product = %d\n", a * b * c);
                break;
            }
        }
    }

    return EXIT_SUCCESS;
}