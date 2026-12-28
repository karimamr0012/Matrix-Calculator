// TASK 5
#include "matrix.h"

Matrix inverse(Matrix A);   // Person 6 writes this

// A * B
Matrix multiply(const Matrix& A, const Matrix& B)
{
    if (A.getCols() != B.getRows())
        error();

    Matrix result(A.getRows(), B.getCols());

    for (int i = 0; i < A.getRows(); i++)           // i : row of A
    {
        for (int j = 0; j < B.getCols(); j++)       // j : column of B
        {
            complex<float> sum = 0;
            for (int k = 0; k < A.getCols(); k++)   // k : which pair
                sum = sum + A.get(i, k) * B.get(k, j);
            result.set(i, j, sum);
        }
    }
    return result;
}

// A ^ x
Matrix power(const Matrix& A, int x)
{
    if (A.getRows() != A.getCols())
        error();

    Matrix result = A;
    for (int n = 1; n < x; n++)
        result = multiply(result, A);
    return result;
}

// A / B
Matrix divide(const Matrix& A, const Matrix& B)
{
    return multiply(A, inverse(B));
}