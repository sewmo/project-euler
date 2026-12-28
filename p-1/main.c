#include <stdio.h>
#include <stdlib.h>

int sumOfAllMultiples(int maxRange) {
    int sum = 0;
    for (int i = 0; i < maxRange; i++) {
        if (i % 3 == 0 || i % 5 == 0) {
            sum += i;
        }
    }
    return sum;
}

int main(int argc, char** argv) {
    printf("%d\n", sumOfAllMultiples(1000));
    return 0;
}