#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <math.h>

bool is_prime(uint64_t n) {
  for (uint64_t i = 2; i <= sqrt(n); i++) {
    if (n % i == 0) {
      return false;
    }
  }
  return true;
}

/*
Imagine your target number as a long product of factors. Here, we strip away
the factors, by dividing our number by the new smallest factor.
Eventually, as you strip away the prime factors, you'll end up with the largest
prime factor.

It's important to note that this is the naive approach. The optimized method
involves removing all factors of 2 and 3 first, then check only numbers
of the form 6k +- 1. All prime numbers greater than 3 follow this pattern.
*/
uint64_t largest_prime_factor(uint64_t n) {
  uint64_t res;
  for (uint64_t i = 2; i <= sqrt(n); i++) {
    if (n % i == 0) {
      if (is_prime(i)) {
        printf("Got prime factor: %lu\n", i);
        n = n / i;
        printf("New number: %lu\n", n);
        i = 2;
      }
    }
  }
  // There were no prime factors found, meaning the number itself must be the largest prime factor.
  res = n;
  return res;
}

int main (int argc, char **argv) {
  if (argc != 2) return 1;
  // Learned this the hard way: atoi(), as the name suggests, returns an integer.
  // This number is not an integer. See the issue? Use strtoull() instead.
  uint64_t n = strtoull(argv[1], NULL, 10);
  printf("Number is: %lu\n", n);
  printf("Largest prime factor: %lu\n", largest_prime_factor(n));
  return 0;
}
