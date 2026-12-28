#include <stdio.h>
#include <stdlib.h>

long long int sumOfSquares(int upper) {
    long long int sum = 0;
    for (int i = 1; i <= upper; i++) {
        sum += i * i;
    }
    return sum;
}

long long int squareOfSums(int upper) {
    long long int sum = ((upper * (upper + 1)) / 2);
    return sum * sum;
}

int main() {

    printf("Result: %lld", squareOfSums(100) - sumOfSquares(100));

    return EXIT_SUCCESS;
}