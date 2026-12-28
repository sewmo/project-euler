#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
Solution might be a little naive, but it works.
*/

bool is_palindrome(int n) {
  char str[64] = {0};
  sprintf(str, "%d", n);
  for (int i = 0; i < strlen(str); i++) {
    if (str[i] != str[strlen(str)-1-i])
      return false;
  }
  return true;
}

int main(void) {
  int largest = 0;
  for (int i = 999; i > 0; i--) {
    for (int j = 999; j > 0; j--) {
      printf("Checking %d and %d\n", i, j);
      if (is_palindrome(i * j)) {
        if (i * j > largest) 
          largest = i * j;
      }
    }
  }
  printf("Largest palindrome made from the product of two 3-digit numbers: %d\n", largest);
  return 0;
}
