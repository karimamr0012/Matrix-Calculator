// TASK 6 test: determinant, inverse
#include "../operations.h"

int main() {
    Matrix A(2, 2);                                      // [2 1;1 1]
    A.set(0, 0, 2);
    A.set(0, 1, 1);
    A.set(1, 0, 1);
    A.set(1, 1, 1);

    printComplex(determinant(A));  cout << endl;         // 1
    printMatrix(inverse(A));       cout << endl;         // [1 -1;-1 2]

    A.set(0, 0, 1);                                      // now A = [1 1;1 1]
    printComplex(determinant(A));  cout << endl;         // 0

    inverse(A);                                          // ERROR (determinant is 0)
    cout << "after" << endl;                             // must not appear
}
