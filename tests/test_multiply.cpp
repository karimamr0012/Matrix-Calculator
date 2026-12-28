// TASK 5 test: multiply, power, divide
#include "../operations.h"

int main() {
    Matrix A(2, 2);                                      // [1 2;3 4]
    A.set(0, 0, 1);
    A.set(0, 1, 2);
    A.set(1, 0, 3);
    A.set(1, 1, 4);

    Matrix B(2, 2);                                      // [2 0;0 2]
    B.set(0, 0, 2);
    B.set(1, 1, 2);

    printMatrix(multiply(A, B));  cout << endl;          // [2 4;6 8]
    printMatrix(power(A, 2));     cout << endl;          // [7 10;15 22]
    printMatrix(divide(A, B));    cout << endl;          // [0.5 1;1.5 2]

    Matrix C(1, 3);
    multiply(A, C);                                      // ERROR (sizes do not match)
    cout << "after" << endl;                             // must not appear
}
