// TASK 4
#include "operations.h"

// ADD: result = A + B
Matrix add(const Matrix& A, const Matrix& B) {
    int rows = A.getRows();
    int cols = A.getCols();

    // Step 1: A and B must have the same size
    if (rows != B.getRows()) error();
    if (cols != B.getCols()) error();

    // Step 2: make a new matrix of the same size
    Matrix result(rows, cols);

    // Step 3: go to every cell (i = row, j = column)
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // Step 4: add the two cells
            result.set(i, j, A.get(i, j) + B.get(i, j));
        }
    }

    return result;
}

// SUBTRACT: result = A - B  (same as add, but with minus)
Matrix subtract(const Matrix& A, const Matrix& B) {
    int rows = A.getRows();
    int cols = A.getCols();

    // Step 1: A and B must have the same size
    if (rows != B.getRows()) error();
    if (cols != B.getCols()) error();

    // Step 2: make a new matrix of the same size
    Matrix result(rows, cols);

    // Step 3: go to every cell (i = row, j = column)
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // Step 4: subtract the two cells
            result.set(i, j, A.get(i, j) - B.get(i, j));
        }
    }

    return result;
}

// TRANSPOSE: rows become columns
// Example: [1 2 3; 4 5 6] becomes [1 4; 2 5; 3 6]
Matrix transpose(const Matrix& A) {
    int rows = A.getRows();
    int cols = A.getCols();

    // Step 1: make a new matrix with the size swapped
    Matrix result(cols, rows);

    // Step 2: go to every cell of A and swap its position
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.set(j, i, A.get(i, j));
        }
    }

    return result;
}
