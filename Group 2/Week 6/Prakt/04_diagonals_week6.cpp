#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void readMatrix(int matrix[MAX_SIZE][MAX_SIZE], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }
}

void calculateDiagonals(int matrix[MAX_SIZE][MAX_SIZE], int n)
{
    int mainSum = 0;
    int secondarySum = 0;
    int commonElement = 0;

    for (int i = 0; i < n; i++)
    {
        mainSum += matrix[i][i];
        secondarySum += matrix[i][n - 1 - i];

        if (i == n - 1 - i)
        {
            commonElement = matrix[i][i];
        }
    }

    int total = mainSum + secondarySum - commonElement;

    cout << "Main diagonal: " << mainSum << endl;
    cout << "Secondary diagonal: " << secondarySum << endl;
    cout << "Total: " << total << endl;
}

int main()
{
    int n;
    cin >> n;

    int matrix[MAX_SIZE][MAX_SIZE];

    readMatrix(matrix, n);
    calculateDiagonals(matrix, n);

    return 0;
}