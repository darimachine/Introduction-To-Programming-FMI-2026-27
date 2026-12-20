#include <iostream>

using namespace std;

const int MAX_SIZE = 20;

void printMatrix(const int matrix[][MAX_SIZE], int rows, int columns)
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

void fillSpiral(int matrix[][MAX_SIZE], int size)
{
    int number = 1;
    int start = 0;
    int end = size - 1;

    while (start <= end)
    {
        for (int i = start; i <= end; i++)
        {
            matrix[start][i] = number++;
        }

        for (int i = start + 1; i <= end; i++)
        {
            matrix[i][end] = number++;
        }

        for (int i = end - 1; i >= start; i--)
        {
            matrix[end][i] = number++;
        }

        for (int i = end - 1; i > start; i--)
        {
            matrix[i][start] = number++;
        }

        start++;
        end--;
    }
}

int main()
{
    int size;
    int matrix[MAX_SIZE][MAX_SIZE];

    cin >> size;

    fillSpiral(matrix, size);

    printMatrix(matrix, size, size);

    return 0;
}
