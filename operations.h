#pragma once
#include "matrix.h"
#include <string>

// TASK 2
Matrix parseMatrix(string s);

// TASK 3
complex<float> parseComplex(string s);
void printMatrix(const Matrix& A);
void printComplex(complex<float> z);
int parsePower(string s);

// TASK 4
Matrix add(const Matrix& A, const Matrix& B);
Matrix subtract(const Matrix& A, const Matrix& B);
Matrix transpose(const Matrix& A);

// TASK 5
Matrix multiply(const Matrix& A, const Matrix& B);
Matrix power(const Matrix& A, int x);
Matrix divide(const Matrix& A, const Matrix& B);

// TASK 6
complex<float> determinant(Matrix A);
Matrix inverse(Matrix A);
