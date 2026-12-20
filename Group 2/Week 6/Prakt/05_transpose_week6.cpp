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

void printMatrix(const int matrix[][MAX_SIZE], int rows, int columns)
{
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < columns; col++)
        {
            if (col > 0)
            {
                cout << ' ';
            }

            cout << matrix[row][col];
        }

        cout << endl;
    }
}

void transposeMatrix(const int matrix[][MAX_SIZE], int transposed[][MAX_SIZE],
                     int rows, int columns)
{
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < columns; col++)
        {
            transposed[col][row] = matrix[row][col];
        }
    }
}

int main()
{
    int rows, columns;
    int matrix[MAX_SIZE][MAX_SIZE];
    int transposed[MAX_SIZE][MAX_SIZE];

    cin >> rows >> columns;

    if (rows < 1 || rows > MAX_SIZE || columns < 1 || columns > MAX_SIZE)
    {
        return 0;
    }

    readMatrix(matrix, rows, columns);
    transposeMatrix(matrix, transposed, rows, columns);

    printMatrix(transposed, columns, rows);

    return 0;
}
