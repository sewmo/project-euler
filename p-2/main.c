#include <stdio.h>
#include <stdlib.h>

long long int fibEvenSum(int maxFibValue) {
    long long int sum = 0;
    long long int n1 = 0;
    long long int n2 = 1;
    long long int r = 1;

    while (r < maxFibValue) {
        if (r % 2 == 0) sum += r;
        n1 = n2;
        n2 = r;
        r = n1 + n2;
    }

    return sum;
}

int main(int argc, char** argv) {
    printf("%lld\n", fibEvenSum(4000000));
    return 0;
}