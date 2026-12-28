// TASK 1
#include "matrix.h"

int Matrix::getRows() const { return rows; }
int Matrix::getCols() const { return cols; }

complex<float> Matrix::get(int i, int j) const { return data[i][j]; }

void Matrix::set(int i, int j, complex<float> v) { data[i][j] = v; }

void error() {
    cout << "ERROR" << endl;
    exit(0);
}
