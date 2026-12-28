#pragma once
#include <iostream>
#include <complex>
#include <cstdlib>
using namespace std;

class Matrix {
private:
    int rows, cols;
    complex<float> data[100][100];
public:
    Matrix(int r = 0, int c = 0) : rows(r), cols(c) {}
    int getRows() const;
    int getCols() const;
    complex<float> get(int i, int j) const;
    void set(int i, int j, complex<float> v);
};
void error();
 


//Task 1