#include "v_math.h"
#include <stdio.h>
#include <stdlib.h>


int v_atoi(const char *s) {
  int sign = 1, res = 0;

  while (*s == ' ') {
    s++;
  }

  if (*s == '-') {
    sign = -1;
    s++;
  } else if (*s == '+') {
    s++;
  }

  while (*s >= '0' && *s <= '9') {
    res = res * 10 + (*s - '0');
    s++;
  }

  return sign * res;
}

double power(int a, int b) {
  if (a == 0 && b == 0) {
    fprintf(stderr, "Undefined\n");
    exit(EXIT_FAILURE);
  }

  int exp = b;
  double base = (double)a;
  double result = 1.0;

  if (b < 0) {
    if (a == 0) {
      fprintf(stderr, "Undefined\n");
      exit(EXIT_FAILURE);
    }
    exp = -b;
    base = 1.0 / base;
  }

  while (exp > 0) {
    if (exp % 2 == 1) {
      result *= base;
    }
    base *= base;
    exp /= 2;
  }

  return result;
}
