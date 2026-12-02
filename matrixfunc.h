#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H
#include <stddef.h>
int findmin(const int *matptr, size_t rows, size_t cols);
int findcount(const int *matptr, size_t rows, size_t cols, int k, int m);
int findsum(const int *matptr, size_t rows, size_t cols, int k, int m);
#endif
