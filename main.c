#include <stdio.h>
#include "matrixfunc.h"

#define MIN_SIZE 1
#define MAX_ROWS 10

int main(void) {
    int matrix[MAX_ROWS][MAX_COLS];
    int rows = 0;
    int cols = 0;
    int filled = 0;
    int last_positive;
    char choice = ' ';

    while (choice != 'g') {
        printf("\na - Set matrix size\n");
        printf("b - Fill matrix\n");
        printf("c - Show matrix and addresses\n");
        printf("d - Average of each row (9)\n");
        printf("e - Count negative elements (20)\n");
        printf("f - Last positive element (21)\n");
        printf("g - Exit\n");
        printf("Choice: ");

        if (scanf(" %c", &choice) != 1) {
            break;
        }

        if (choice == 'a') {
            printf("Rows (%d..%d): ", MIN_SIZE, MAX_ROWS);
            if (read_int(&rows) == 0) {
                printf("Input error. Back to menu.\n");
                rows = 0;
                cols = 0;
            } else {
                printf("Columns (%d..%d): ", MIN_SIZE, MAX_COLS);
                if (read_int(&cols) == 0) {
                    printf("Input error. Back to menu.\n");
                    rows = 0;
                    cols = 0;
                } else if (rows < MIN_SIZE || rows > MAX_ROWS ||
                           cols < MIN_SIZE || cols > MAX_COLS) {
                    printf("Invalid matrix size.\n");
                    rows = 0;
                    cols = 0;
                }
            }
            filled = 0;
        }
        else if (choice == 'b') {
            if (rows == 0 || cols == 0) {
                printf("Set matrix size first.\n");
            } else {
                filled = 0;
                if (fill_matrix(matrix, rows, cols) == 0) {
                    printf("Input error. Back to menu.\n");
                } else {
                    filled = 1;
                }
            }
        }
        else if (choice >= 'c' && choice <= 'f' && filled == 0) {
            printf("Fill the matrix first.\n");
        }
        else if (choice == 'c') {
            show_matrix(matrix, rows, cols);
        }
        else if (choice == 'd') {
            sr_arifmetic(matrix, rows, cols);
        }
        else if (choice == 'e') {
            printf("Negative elements = %zu\n",
                   count_negative(matrix, rows, cols));
        }
        else if (choice == 'f') {
            if (find_last_positive(matrix, rows, cols, &last_positive) == 1) {
                printf("Last positive element = %d\n", last_positive);
            } else {
                printf("No positive elements found.\n");
            }
        }
        else if (choice != 'g') {
            printf("Unknown choice.\n");
        }
    }
    return 0;
}
