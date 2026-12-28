// TASK 1
#include <string>
#include "matrix.h"
#include "operations.h"
using namespace std;



#ifdef _MSC_VER
#pragma comment(linker, "/STACK:8000000")
#endif



int main() {
    string line, op, second;
    getline(cin, line);
    Matrix A = parseMatrix(line);
    getline(cin, op);
    if (op == "+" || op == "-" || op == "*" || op == "/") {
        getline(cin, second);
        Matrix B = parseMatrix(second);
        if (op == "+") printMatrix(add(A, B));
        if (op == "-") printMatrix(subtract(A, B));
        if (op == "*") printMatrix(multiply(A, B));
        if (op == "/") printMatrix(divide(A, B));
    }
    else if (op == "^") {
        getline(cin, second);
        int x = parsePower(second);
        printMatrix(power(A, x));
    }
    else if (op == "T" || op == "D" || op == "I") {
        if (op == "T") printMatrix(transpose(A));
        if (op == "D") printComplex(determinant(A));
        if (op == "I") printMatrix(inverse(A));
    }
    else {
        error();
    }
    cout << endl;
}
