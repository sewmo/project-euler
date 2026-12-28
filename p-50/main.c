#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>

bool is_prime(int n) {
  if (n < 2)
    return false;

  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0)
      return false;
  }

  return true;
}

uint64_t compute_prime_sum(int n) {
  bool *prime = malloc(sizeof(bool) * n + 1);
  if (prime == NULL) {
    fprintf(stderr, "Failed to allocate %d bytes for sieve!\n", n);
    return -1;
  }

  memset(prime, true, n);

  for (int i = 2; i * i < n; i++) {
    if (prime[i]) {
      for (int j = i * i; j <= n; j += i)
        prime[j] = false;
    }
  }

  uint64_t sum = 0;
  uint64_t res = 0;
  for (int i = 2; i <= n; i++) {
    if (prime[i]) {
      sum += i;
      if (is_prime(sum)) {
        if (sum > n) break;
        res = sum;
      }
    }
  }

  return res;
}

int main(int argc, char **argv) {
  if (argc != 2)
    return 1;
  int n = atoi(argv[1]);
  printf("Result: %lu\n", compute_prime_sum(n));
  return 0;
}
