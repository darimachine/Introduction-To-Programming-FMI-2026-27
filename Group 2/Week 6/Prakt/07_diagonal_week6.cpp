#include <iostream>

using namespace std;

const int MAX_SIZE = 100;

void readMatrix(int matrix[][MAX_SIZE], int rows, int columns)
{
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < columns; col++)
        {
            cin >> matrix[row][col];
        }
    }
}

void calculateSums(const int matrix[][MAX_SIZE], int size,
                   long long& above, long long& below)
{
    above = 0;
    below = 0;

    for (int row = 0; row < size; row++)
    {
        for (int col = row + 1; col < size; col++)
        {
            above += matrix[row][col];
            below += matrix[col][row];
        }
    }
}

bool isSymmetric(const int matrix[][MAX_SIZE], int size)
{
    for (int row = 0; row < size; row++)
    {
        for (int col = row + 1; col < size; col++)
        {
            if (matrix[row][col] != matrix[col][row])
            {
                return false;
            }
        }
    }

    return true;
}

int main()
{
    int size;
    int matrix[MAX_SIZE][MAX_SIZE];
    long long above, below;

    cin >> size;
    readMatrix(matrix, size, size);

    calculateSums(matrix, size, above, below);

    cout << "Above: " << above << endl;
    cout << "Below: " << below << endl;
    cout << "Symmetric: " << (isSymmetric(matrix, size) ? "Yes" : "No") << endl;

    return 0;
}
