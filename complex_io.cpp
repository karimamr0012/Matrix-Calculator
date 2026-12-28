// TASK 3
#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>
#include <complex>
#include <cmath>
#include "operations.h"
using namespace std;

// Is s a plain real number? Optional sign, then digits, at most one dot.
bool isReal(string s) {
    int start = 0;
    if (s.length() > 0 && (s[0] == '+' || s[0] == '-'))
        start = 1;

    int digits = 0, dots = 0;
    for (int i = start; i < (int)s.length(); i++) {
        if (s[i] >= '0' && s[i] <= '9')
            digits++;
        else if (s[i] == '.')
            dots++;
        else
            return false;               // a strange character
    }
    return digits > 0 && dots <= 1;
}

// Checks the text first, then converts it to float.
float parseReal(string s) {
    if (!isReal(s))
        error();
    try {
        return stof(s);
    }
    catch (...) {                       // the number does not fit in a float
        error();
    }
    return 0;                           // never reached, error() exits
}

// Converts one number such as "-2.5", "1+2i" or "-i".
complex<float> parseComplex(string s) {
    if (s.length() == 0)
        error();

    // No i at the end: a real number
    if (s[s.length() - 1] != 'i')
        return complex<float>(parseReal(s), 0);

    // Remove the i
    s = s.substr(0, s.length() - 1);

    // Search from the right for the sign between the two parts.
    // Stop before index 0, because a sign there belongs to the first number.
    int split = -1;
    for (int k = (int)s.length() - 1; k > 0; k--) {
        if (s[k] == '+' || s[k] == '-') {
            split = k;
            break;
        }
    }

    float re = 0;
    string imText = s;                  // no split: everything is imaginary
    if (split != -1) {
        re = parseReal(s.substr(0, split));
        imText = s.substr(split);       // keeps its sign
    }

    float im;
    if (imText == "" || imText == "+")
        im = 1;
    else if (imText == "-")
        im = -1;
    else
        im = parseReal(imText);

    return complex<float>(re, im);
}

// Converts a float to text with up to 4 decimals and no useless zeros.
string floatToText(float v) {
    // A float is only accurate to about 7 digits,
    // so large numbers get fewer decimals.
    int decimals = 4;
    float limit = 1000;
    while (decimals > 0 && fabs(v) >= limit) {
        decimals--;
        limit = limit * 10;
    }

    ostringstream ss;
    ss << fixed << setprecision(decimals) << v;
    string s = ss.str();

    if (decimals > 0) {
        while (s[s.length() - 1] == '0')        // 2.5000 -> 2.5
            s = s.substr(0, s.length() - 1);
        if (s[s.length() - 1] == '.')           // 3. -> 3
            s = s.substr(0, s.length() - 1);
    }
    if (s == "-0")
        s = "0";
    return s;
}

// Prints one number. main() also uses it for the determinant.
void printComplex(complex<float> z) {
    string re = floatToText(z.real());
    string im = floatToText(z.imag());

    if (im == "0") {                    // real number only
        cout << re;
        return;
    }
    if (re != "0") {
        cout << re;
        if (im[0] != '-')               // a negative part has its own sign
            cout << "+";
    }
    if (im == "1")
        cout << "i";
    else if (im == "-1")
        cout << "-i";
    else
        cout << im << "i";
}

// Prints the matrix like [1 2;3 4]
void printMatrix(const Matrix& A) {
    cout << "[";
    for (int i = 0; i < A.getRows(); i++) {
        if (i > 0)
            cout << ";";
        for (int j = 0; j < A.getCols(); j++) {
            if (j > 0)
                cout << " ";
            printComplex(A.get(i, j));
        }
    }
    cout << "]";
}

// Reads the x in A ^ x: a whole number, at least 1.
int parsePower(string s) {
    // 9 digits always fit in an int, more could crash stoi
    if (s.length() == 0 || s.length() > 9)
        error();
    for (int i = 0; i < (int)s.length(); i++) {
        if (s[i] < '0' || s[i] > '9')
            error();
    }
    int x = stoi(s);
    if (x < 1)
        error();
    return x;
}
