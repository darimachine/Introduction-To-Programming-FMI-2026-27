#include <iostream>
using namespace std;

#define st size_t
#define ll long long

constexpr int SEQ_LEN = 3;
constexpr st MIN_DIM = 3;
constexpr st MAX_DIM = 10;
constexpr int MIN_EL = 0;
constexpr int MAX_EL = 1e+9;
constexpr char HORIZONTAL = 'H';
constexpr char VERTICAL = 'V';
constexpr char DIAGONAL = 'D';

bool isValidDimension(st dim) {
    return dim >= MIN_DIM && dim <= MAX_DIM;
}

bool isValidElement(int el) {
    return el >= MIN_EL && el <= MAX_EL;
}

bool readDimensions(st& rows, st& cols) {
    cin >> rows;
    if (!isValidDimension(rows)) {
        return false;
    }

    cin >> cols;
    if (!isValidDimension(cols)) {
        return false;
    }

    return true;
}

bool readMatrix(int matrix[][MAX_DIM], st rows, st cols) {
    for (st i = 0; i < rows; i++)
    {
        for (st j = 0; j < cols; j++)
        {
            cin >> matrix[i][j];

            if (!isValidElement(matrix[i][j])) {
                return false;
            }
        }
    }

    return true;
    
}

bool isInsideMatrix(st rows, st cols, st row, st col) {
    return row >= 0 && row < rows && col >= 0 && col < cols;
}

void checkDirection(const int matrix[][MAX_DIM], st rows, st cols, st row, st col, ll& biggestSum, st& startRowInd, st& startColInd, char& dir, char checkDir,
    st updateRow, st updateCol) {
    ll sum = 0;

    for (st i = 0; i < SEQ_LEN; i++)
    {
        st currentRow = row + updateRow * i;
        st currentCol = col + updateCol * i;

        if (isInsideMatrix(rows, cols, currentRow, currentCol)) {
            sum += matrix[currentRow][currentCol];
        }
    }
    
    if (sum > biggestSum) {
        biggestSum = sum;
        startRowInd = row;
        startColInd = col;
        dir = checkDir;
    }
}

void checkHorizontal(const int matrix[][MAX_DIM], st rows, st cols, st row, st col, ll& biggestSum, st& startRowInd, st& startColInd, char& dir) {
    checkDirection(matrix, rows, cols, row, col, biggestSum, startRowInd, startColInd, dir, HORIZONTAL, false, true);
}

void checkVertical(const int matrix[][MAX_DIM], st rows, st cols, st row, st col, ll& biggestSum, st& startRowInd, st& startColInd, char& dir) {
    checkDirection(matrix, rows, cols, row, col, biggestSum, startRowInd, startColInd, dir, VERTICAL, true, false);
}

void checkDiagonal(const int matrix[][MAX_DIM], st rows, st cols, st row, st col, ll& biggestSum, st& startRowInd, st& startColInd, char& dir) {
    checkDirection(matrix, rows, cols, row, col, biggestSum, startRowInd, startColInd, dir, DIAGONAL, true, true);
}

void checkDirections(const int matrix[][MAX_DIM], st rows, st cols, st row, st col, ll& biggestSum, st& startRowInd, st& startColInd, char& dir) {
    checkHorizontal(matrix, rows, cols, row, col, biggestSum, startRowInd, startColInd, dir);
    checkVertical(matrix, rows, cols, row, col, biggestSum, startRowInd, startColInd, dir);
    checkDiagonal(matrix, rows, cols, row, col, biggestSum, startRowInd, startColInd, dir);
}

void printBiggestSequence(const int matrix[][MAX_DIM], st rows, st cols) {
    ll biggestSum = 0;
    st startRowInd = 0, startColInd = 0;
    char dir = ' ';

    for (st i = 0; i < rows; i++)
    {
        for (st j = 0; j < cols; j++)
        {
            checkDirections(matrix, rows, cols, i, j, biggestSum, startRowInd, startColInd, dir);
        }
    }
    
    cout << biggestSum << endl << startRowInd << ' ' << startColInd << endl << dir;
}

int main() {
    st N, M;
    if (!readDimensions(N, M)) {
        cout << "Invalid dimension. Must be in [" << MIN_DIM << "; " << MAX_DIM << "].\n";

        return -1;
    }

    int matrix[MAX_DIM][MAX_DIM]{0};
    if (!readMatrix(matrix, N, M)) {
        cout << "Invalid matrix element. Must be in [" << MIN_EL << "; " << MAX_EL << "].\n";

        return -1;
    }

    printBiggestSequence(matrix, N, M);
}
