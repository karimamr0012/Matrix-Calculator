// TASK 1 test: class Matrix and error()
#include "../matrix.h"

int main() {
    Matrix A(2, 2);
    A.set(0, 0, 5);
    A.set(0, 1, complex<float>(1, 2));      // 1+2i

    cout << A.getRows() << " " << A.getCols() << endl;   // 2 2
    cout << A.get(0, 0) << endl;                         // (5,0)
    cout << A.get(0, 1) << endl;                         // (1,2)

    error();                                             // ERROR
    cout << "after" << endl;                             // must not appear
}
