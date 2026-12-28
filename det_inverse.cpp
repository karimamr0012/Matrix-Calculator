// TASK 6
#include "operations.h"
#include <complex>

using namespace std;

float smallLimit(const Matrix& A)
{
    float big = 0;
    for (int i = 0; i < A.getRows(); i++)
    {
        for (int j = 0; j < A.getCols(); j++)
        {
            if (abs(A.get(i, j)) > big) big = abs(A.get(i, j));
        }
    }
    return big * 0.000001f;
}

int findPivot(const Matrix& A, int c)
{
    int best = c;
    for (int i = c + 1; i < A.getRows(); i++)
    {
        if (abs(A.get(i, c)) > abs(A.get(best, c))) best = i;
    }
    return best;
}

void swapRows(Matrix& A, int r1, int r2)
{
    for (int j = 0; j < A.getCols(); j++)
    {
        complex<float> t = A.get(r1, j);
        A.set(r1, j, A.get(r2, j));
        A.set(r2, j, t);
    }
}

void subtractRow(Matrix& A, int r, int c, complex<float> factor)
{
    for (int j = 0; j < A.getCols(); j++)
    {
        A.set(r, j, A.get(r, j) - factor * A.get(c, j));
    }
}

void divideRow(Matrix& A, int r, complex<float> p)
{
    for (int j = 0; j < A.getCols(); j++)
    {
        A.set(r, j, A.get(r, j) / p);
    }
}

complex<float> determinant(Matrix A)
{
    if (A.getRows() != A.getCols()) error();

    int n = A.getRows();
    float limit = smallLimit(A);
    complex<float> det = 1;

    for (int c = 0; c < n; c++)
    {
        int best = findPivot(A, c);
        if (abs(A.get(best, c)) <= limit) return 0;

        if (best != c)
        {
            swapRows(A, best, c);
            det = -det;
        }

        complex<float> p = A.get(c, c);
        det = det * p;

        for (int r = c + 1; r < n; r++)
        {
            complex<float> factor = A.get(r, c) / p;
            subtractRow(A, r, c, factor);
        }
    }
    return det;
}

Matrix inverse(Matrix A)
{
    if (A.getRows() != A.getCols()) error();

    int n = A.getRows();
    float limit = smallLimit(A);

    Matrix B(n, n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j) B.set(i, j, 1);
            else B.set(i, j, 0);
        }
    }

    for (int c = 0; c < n; c++)
    {
        int best = findPivot(A, c);
        if (abs(A.get(best, c)) <= limit) error();

        swapRows(A, best, c);
        swapRows(B, best, c);

        complex<float> p = A.get(c, c);
        divideRow(A, c, p);
        divideRow(B, c, p);

        for (int r = 0; r < n; r++)
        {
            if (r != c)
            {
                complex<float> factor = A.get(r, c);
                subtractRow(A, r, c, factor);
                subtractRow(B, r, c, factor);
            }
        }
    }
    return B;
}
