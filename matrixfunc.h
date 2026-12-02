#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H

#include <stddef.h>

#define MAX_COLS 10

int read_int(int *number);
int fill_matrix(int (*matrix)[MAX_COLS], size_t rows, size_t cols);
void show_matrix(int (*matrix)[MAX_COLS], size_t rows, size_t cols);
void sr_arifmetic(int (*matrix)[MAX_COLS], size_t rows, size_t cols);
size_t count_negative(int (*matrix)[MAX_COLS], size_t rows, size_t cols);
int find_last_positive(int (*matrix)[MAX_COLS], size_t rows, size_t cols, int *result);

#endif
