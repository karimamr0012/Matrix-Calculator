// TASK 3 test: parseComplex, printComplex, printMatrix, parsePower
#include "../operations.h"

int main() {
    printComplex(parseComplex("-2.5"));  cout << endl;   // -2.5
    printComplex(parseComplex("1+2i"));  cout << endl;   // 1+2i
    printComplex(parseComplex("-i"));    cout << endl;   // -i

    Matrix A(1, 2);
    A.set(0, 0, parseComplex("3"));
    A.set(0, 1, parseComplex("1-4i"));
    printMatrix(A);  cout << endl;                       // [3 1-4i]

    cout << parsePower("5") << endl;                     // 5
    parsePower("2.5");                                   // ERROR (not an integer)
    cout << "after" << endl;                             // must not appear
}
