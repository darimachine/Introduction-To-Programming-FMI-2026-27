#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void readMatrix(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> matrix[i][j];
        }
    }
}

void findMinMax(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols)
{
    int maxNumber = matrix[0][0];
    int minNumber = matrix[0][0];

    int rowIndexMax = 0;
    int colIndexMax = 0;

    int rowIndexMin = 0;
    int colIndexMin = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (maxNumber < matrix[i][j])
            {
                maxNumber = matrix[i][j];
                rowIndexMax = i;
                colIndexMax = j;
            }

            if (minNumber > matrix[i][j])
            {
                minNumber = matrix[i][j];
                rowIndexMin = i;
                colIndexMin = j;
            }
        }
    }

    cout << "Max: " << maxNumber
        << " (row " << rowIndexMax
        << ", column " << colIndexMax << ")" << endl;

    cout << "Min: " << minNumber
        << " (row " << rowIndexMin
        << ", column " << colIndexMin << ")";
}

int main()
{
    int rows, cols;
    cin >> rows >> cols;

    int matrix[MAX_SIZE][MAX_SIZE];

    readMatrix(matrix, rows, cols);
    findMinMax(matrix, rows, cols);

    return 0;
}