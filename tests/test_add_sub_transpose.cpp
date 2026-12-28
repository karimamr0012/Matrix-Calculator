// TASK 4 test: add, subtract, transpose
#include "../operations.h"

int main() {
    Matrix A(1, 2);                                      // [1 2]
    A.set(0, 0, 1);
    A.set(0, 1, 2);

    Matrix B(1, 2);                                      // [5 3i]
    B.set(0, 0, 5);
    B.set(0, 1, complex<float>(0, 3));

    printMatrix(add(A, B));       cout << endl;          // [6 2+3i]
    printMatrix(subtract(A, B));  cout << endl;          // [-4 2-3i]
    printMatrix(transpose(A));    cout << endl;          // [1;2]

    add(A, transpose(B));                                // ERROR (different sizes)
    cout << "after" << endl;                             // must not appear
}
