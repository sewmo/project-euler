#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>

/*
My thought process is to use Sieve of Erathosthenes to compute primes up to n.
Then, we just gradually produce the sum of all those primes.
*/
uint64_t compute_primes(int n) {
  if (n < 2)
    return -1;

  // Allocates n + 1 bytes on the heap.
  bool *prime = malloc((n * sizeof(bool)) + 1);
  if (prime == NULL) {
    fprintf(stderr, "Failed to allocate %d bytes for sieve!\n", n);
    return -1;
  }

  // Sets the n + 1 bytes to 1, or true.
  memset(prime, true, n);

  for (int i = 2; i * i < n; i++) {
    if (prime[i] == true) {
      // For each number, we mark its multiples.
      for (int j = i * i; j <= n; j += i)
        prime[j] = false;
    }
  }

  // After the process, our boolean array marks primes with 'true' and non-primes
  // (e.g. the multiples of other numbers) as false.

  // Compute the sum.
  uint64_t sum = 0;
  for (int i = 2; i < n; i++) {
    if (prime[i]) {
      printf("Adding prime: %d\n", i);
      sum += i;
    }
  }

  free(prime);
  return sum;
}

int main(int argc, char **argv) {
  if (argc != 2) return 1;
  int n = atoi(argv[1]);
  printf("The sum of all the primes below %d is: %lu\n", n, compute_primes(n));
  return 0;
}
