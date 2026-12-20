#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void calculateSums(int rowSums[], int colSums[],
    int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            int number;
            cin >> number;

            rowSums[i] += number;
            colSums[j] += number;
        }
    }
}

void printArray(const int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << " " << arr[i];
    }

    cout << '\n';
}

int main()
{
    int rows, cols;
    cin >> rows >> cols;

    int rowSums[MAX_SIZE] = { 0 };
    int colSums[MAX_SIZE] = { 0 };

    calculateSums(rowSums, colSums, rows, cols);

    cout << "Rows:";
    printArray(rowSums, rows);

    cout << "Columns:";
    printArray(colSums, cols);

    return 0;
}