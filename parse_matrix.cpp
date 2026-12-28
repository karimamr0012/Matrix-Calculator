// TASK 2
#include <string>
#include <vector>
#include <sstream>
#include "operations.h"
using namespace std;

int countNumbers(string row);

Matrix parseMatrix(string s)
{
    // 1) check the brackets
    int n = s.length();
    if (n < 2)
        error();
    if (s[0] != '[' || s[n - 1] != ']')
        error();

    // 2) remove the brackets:  [1 2;3 4]  ->  1 2;3 4
    s = s.substr(1, n - 2);

    // 3) cut the text at every ;
    vector<string> rowText;
    string row = "";
    for (int i = 0; i < (int)s.length(); i++)
    {
        if (s[i] == ';')
        {
            rowText.push_back(row);
            row = "";
        }
        else
        {
            row = row + s[i];
        }
    }
    rowText.push_back(row);     // the last row has no ; after it

    // 4) find the size and check the limits
    int r = rowText.size();
    int c = countNumbers(rowText[0]);
    if (r > 100 || c > 100 || c == 0)
        error();

    // 5) check each row, then store its numbers
    Matrix A(r, c);
    for (int i = 0; i < r; i++)         // i : row index
    {
        if (countNumbers(rowText[i]) != c)
            error();

        stringstream ss(rowText[i]);
        string word;
        for (int j = 0; j < c; j++)     // j : column index
        {
            ss >> word;
            A.set(i, j, parseComplex(word));
        }
    }
    return A;
}

// how many numbers (words) are in one row
int countNumbers(string row)
{
    stringstream ss(row);
    string word;
    int count = 0;
    while (ss >> word)
    {
        count++;
    }
    return count;
}
