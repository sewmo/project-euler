#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int getNthPrime(int n) {
    int primesFound = 0;
    int nToCheck = 2;
    bool isPrime = false;

    while (primesFound != n) {
        isPrime = true;

        for (int i = 2; i <= sqrt(nToCheck); i++) {
            if (nToCheck % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            printf("%d\n", nToCheck);
            primesFound++;
        }

        nToCheck++;

    }   

    return primesFound;
    
}

int main() {

    printf("%d", getNthPrime(10001));

    return EXIT_SUCCESS;
}