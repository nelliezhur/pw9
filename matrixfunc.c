#include <stdio.h>
#include <stddef.h>
#include "matrixfunc.h"
int findmin(const int *matptr, size_t rows, size_t cols) {
  int min = *matptr;
  size_t i = 1;
  while(i < (rows * cols)) {
    if (*(matptr + i) < min) {
        min = *(matptr + i);
        i++;
    }
    return min;
  }
}
int findcount(const int *matptr, size_t rows, size_t cols, int k, int m) {
  if (k > m) {
    return -1;
  }
  int count = 0;
  size_t i = 0;
  while(i < (rows * cols)) {
    if (k <= *(matptr + i) && *(matptr + i) <= m) {
    count++;
    }
    i++;
  }
  return count;
}
int findsum(const int *matptr, size_t rows, size_t cols, int k, int m) {
  if (k > m || k < 0 || m >= rows) {
    return -1;
  }
  int sum = 0;
  size_t i = k;
  while(i <= m) {
    size_t j = 0;
    while(j < cols) {
   	 sum += *(matptr + i * cols + j);
    j++;
    }
  i++;
  }
  return sum;
}

