#include <stdio.h>
#include "matrixfunc.h"

int read_int(int *number) {
    char text[32];
    char extra;

    if (scanf("%31s", text) != 1) {
        return 0;
    }
    if (sscanf(text, "%d%c", number, &extra) != 1) {
        return 0;
    }
    return 1;
}

int fill_matrix(int (*matrix)[MAX_COLS], size_t rows, size_t cols) {
    size_t i, j;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("matrix[%zu][%zu] = ", i, j);
            if (read_int(*(matrix + i) + j) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void show_matrix(int (*matrix)[MAX_COLS], size_t rows, size_t cols) {
    size_t i, j;

    printf("Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%6d", *(*(matrix + i) + j));
        }
        printf("\n");
    }

    printf("Values and addresses:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("matrix[%zu][%zu] = %d, address = %p\n",
                   i, j, *(*(matrix + i) + j),
                   (void *)(*(matrix + i) + j));
        }
    }
}

void sr_arifmetic(int (*matrix)[MAX_COLS], size_t rows, size_t cols) {
    size_t i, j;
    double sum;

    for (i = 0; i < rows; i++) {
        sum = 0;
        for (j = 0; j < cols; j++) {
            sum = sum + *(*(matrix + i) + j);
        }
        printf("Row %zu average = %.2f\n", i + 1, sum / cols);
    }
}

size_t count_negative(int (*matrix)[MAX_COLS], size_t rows, size_t cols) {
    size_t i, j;
    size_t count = 0;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (*(*(matrix + i) + j) < 0) {
                count++;
            }
        }
    }
    return count;
}

int find_last_positive(int (*matrix)[MAX_COLS], size_t rows, size_t cols, int *result) {
    size_t i, j;
    int found = 0;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (*(*(matrix + i) + j) > 0) {
                *result = *(*(matrix + i) + j);
                found = 1;
            }
        }
    }
    return found;
}
