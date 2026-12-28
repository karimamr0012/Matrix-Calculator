// TASK 2 test: parseMatrix
#include "../operations.h"

int main() {
    Matrix A = parseMatrix("[1 2 3;4 5 6]");

    cout << A.getRows() << " " << A.getCols() << endl;   // 2 3
    cout << A.get(0, 0) << endl;                         // (1,0)
    cout << A.get(1, 2) << endl;                         // (6,0)

    parseMatrix("[1 2;3]");                              // ERROR (rows not equal)
    cout << "after" << endl;                             // must not appear
}
