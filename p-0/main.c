#include <stdio.h>
#include <stdlib.h>

void computeOddSquares() {
    long long int sum = 0;
    for (long long int i = 1; i <= 600000; i++) {
        long long int square = i * i;
        if (i % 2 != 0) {
            sum += square;
        }
    }
    printf("Result: %lld\n", sum);    
}

int main(int argc, char** argv) {
    computeOddSquares();
    return 0;
}