#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

/*
This subroutine is a little more complex compared to a naive solution.
Consider d(n) the function that takes in a number n, and retrieves its divisors.
Take the prime factorization of n, a divisor is a product of some of those prime factors.
For instance, the prime factorization of n could be: p1^e1 * p2^e3 ... pk^ek.
The number of divisors is given by the amount of possible choices of distinct prime factors products.
Consider n = 60 = 2^2 * 3 * 5.
Then, the amount of possible choices is (e1 + 1) * (e2 + 1) ... (ek + 1).
Which means: (2 + 1) * (1 + 1) * (1 + 1) = 12.
60 has 12 divisors.
For the 2's, we can choose 0, 1, or 2, 2's.
For the 3's, we can choose 0 or 1, 3's.
For the 5's, we can choose 0 or 1, 5's.
That's 3 choices times 2 choices times 2 choices.
The general formula is: d(n) = (e1 + 1) * (e2 + 1) ... (ek + 1)
*/
uint64_t get_divisors(int n) {
  uint64_t total = 1;
  for (int i = 2; (uint64_t)i * i <= n; i++) {
    if (n % i == 0) {
      int e = 0;
      do {
        e++;
        n /= i;
      } while (n % i == 0);
      total *= e + 1;
    }
  }
  if (n > 1) {
    total *= 2;
  }
  return total;
}

/*
Compute the first triangle number to have over n divisors.
My idea is to compute triangle numbers iteratively, and call a subroutine
that retrieves the divisors.
*/
int main(int argc, char **argv) {
  if (argc != 2)
    return 1;
  int n = atoi(argv[1]);
  for (uint64_t i = 1; i != 0; i++) {
    uint64_t k = (i * (i + 1)) / 2;
    printf("Checking divisors for triangle number %lu\n", k);
    if (get_divisors(k) > n) {
      printf("The first triangle number to have over %d divisors is: %lu\n", n, k);
      return 0;
    }
  }
  return 0;
}
