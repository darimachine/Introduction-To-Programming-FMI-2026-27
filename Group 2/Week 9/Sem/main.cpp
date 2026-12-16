#include <iostream>
using namespace std;


int** enterDynamicArray(int** a, int rows, int cols)
{
    a = new int*[rows];
    for (int i = 0; i < rows; i++){
        a[i] = new int[cols];
        for (int j = 0; j < cols; j++){
            cin >> a[i][j];
        }
    }
    return a;
}


void printArray(int* a, int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
}

void swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void rotateClockwise90(int** matrix, int n)
{
    for (int i = 0; i < n / 2; i++) {
        for (int j = i; j < n - i - 1; j++) {
            int temp = matrix[i][j];
            swap(temp, matrix[j][n - 1 - i]);
            swap(temp, matrix[n - 1 - i][n - 1 - j]);
            swap(temp, matrix[n - 1 - j][i]);
            swap(temp, matrix[i][j]);
        }
    }
}

int main() {
    int rows, cols;
    cin >> rows >> cols;

    int biggest = rows > cols ? rows : cols;
    int** array = new int*[biggest];
    
    for (int i = 0; i < rows; i++){
        array[i] = new int[biggest]{};
        for (int j = 0; j < cols; j++){
            cin >> array[i][j];
        }
        // fill the rest of the row with 0 (padding to a square matrix)
        for (int j = cols; j < biggest; j++){
            array[i][j] = 0;
        }
    }
    // fill the rest of the matrix with 0 (padding to a square matrix)
    for (int i = rows; i < biggest; i++){
        array[i] = new int[biggest]{};
    }
    rotateClockwise90(array, biggest);

    for (int i=0; i<cols; i++)
    {
        for (int j=0; j<rows; j++)
        {
            cout<< array[i][j + biggest-rows] <<" ";
        }
        cout<<endl;
    }

    //Free memory
    for (int i = 0; i < biggest; i++)
    {
        delete[] array[i];
    }
    delete[] array;
}

// 1  2  3  4
// 5  6  7  8
// 9 10 11 12

// 9 5 1
// 10 6 2
// 11 7 3
// 12 8 4
