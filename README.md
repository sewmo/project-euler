# project-euler

My solutions to [Project Euler](https://projecteuler.net) problems, in C.

**Created:** 1 February 2026 or earlier  
**Last changed:** 24 September 2026

## About

Each folder is named after the problem's number. This gives away the solutions, so try the problems yourself first.

| Folder | Problem | Run with | State |
|---|---|---|---|
| `p-0` | Sum of the odd squares, the sign-up question | | Done |
| `p-1` | Multiples of 3 or 5 | | Done |
| `p-2` | Even Fibonacci numbers | | Done |
| `p-3` | Largest prime factor | `600851475143` | Done |
| `p-4` | Largest palindrome product | | Done |
| `p-5` | Smallest multiple | | Done |
| `p-6` | Sum square difference | | Done |
| `p-7` | 10001st prime | | Done |
| `p-8` | Largest product in a series | | Done |
| `p-9` | Special Pythagorean triplet | | Done |
| `p-10` | Summation of primes, with a sieve | `2000000` | Done |
| `p-11` | Largest product in a grid | | Started, doesn't compile |
| `p-12` | Highly divisible triangular number, with prime factorisation | `500` | Done |
| `p-50` | Consecutive prime sum | `1000000` | Wrong answer |

## Tools and libraries

- GCC 15 or newer. Older versions need `-std=c2x`, because some programs use `bool` without including `stdbool.h`.
- C math library

## Building

```
cd p-3
gcc main.c -o main -lm
```

## Usage

```
$ ./main 600851475143
```

## To do

- Finish problem 11.

## Known bugs

- `p-50` only tries sums that start at 2, so it misses the right answer.
- `p-7` prints every prime. The answer is the last prime, on the line before the final 10001.

## License

MIT, see [LICENSE](LICENSE).
