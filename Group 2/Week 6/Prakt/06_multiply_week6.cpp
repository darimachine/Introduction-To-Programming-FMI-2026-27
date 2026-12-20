#include <iostream>

using namespace std;

const int MAX_SIZE = 50;

void readMatrix(long long matrix[][MAX_SIZE], int rows, int columns)
{
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < columns; col++)
        {
            cin >> matrix[row][col];
        }
    }
}

void printMatrix(const long long matrix[][MAX_SIZE], int rows, int columns)
{
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < columns; col++)
        {
            cout << matrix[row][col] << " ";
        }

        cout << endl;
    }
}

void multiplyMatrices(const long long first[][MAX_SIZE],
    const long long second[][MAX_SIZE],
    long long result[][MAX_SIZE],
    int firstRows, int firstColumns, int secondColumns)
{
    for (int row = 0; row < firstRows; row++)
    {
        for (int col = 0; col < secondColumns; col++)
        {
            long long sum = 0;

            for (int index = 0; index < firstColumns; index++)
            {
                sum += first[row][index] * second[index][col];
            }

            result[row][col] = sum;
        }
    }
}

int main()
{
    int firstRows, firstColumns, secondRows, secondColumns;
    long long first[MAX_SIZE][MAX_SIZE];
    long long second[MAX_SIZE][MAX_SIZE];
    long long result[MAX_SIZE][MAX_SIZE];

    cin >> firstRows >> firstColumns;
    readMatrix(first, firstRows, firstColumns);

    cin >> secondRows >> secondColumns;
    readMatrix(second, secondRows, secondColumns);

    if (firstColumns != secondRows)
    {
        cout << "Cannot multiply" << endl;
        return 0;
    }

    multiplyMatrices(first, second, result, firstRows, firstColumns, secondColumns);

    printMatrix(result, firstRows, secondColumns);

    return 0;
}