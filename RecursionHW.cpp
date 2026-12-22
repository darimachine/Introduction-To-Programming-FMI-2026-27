#include <iostream>
#include <fstream>
using namespace std;

const char INPUT_FILE[] = "template.txt";
const char OUTPUT_FILE[] = "drawing.txt";
const int MIN_SIZE = 1;
const int MAX_SIZE = 100;

bool isSizeValid(int rows, int cols) {
    return rows >= MIN_SIZE && rows <= MAX_SIZE &&
        cols >= MIN_SIZE && cols <= MAX_SIZE;
}

bool readTemplate(const char* filename, char drawing[][MAX_SIZE], int& rows, int& cols) {
    ifstream file(filename);

    if (!file.is_open())
    {
        return false;
    }

    file >> rows >> cols;
    if (!isSizeValid(rows, cols)) 
    {
        return false;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (!(file >> drawing[i][j]))
            {
                return false;
            }
        }
    }

    return true;
}

bool saveDrawing(const char* filename, char drawing[][MAX_SIZE], int rows, int cols)
{
    ofstream file(filename);

    if (!file.is_open())
    {
        return false;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            file << drawing[i][j] << ' ';
        }
        file << '\n';
    }
    file.close();

    return !file.fail();
}

bool isCellValid(int rows, int cols, int row, int col) {
    return row >= 0 && row < rows &&
        col >= 0 && col < cols;
}

bool isDigit(char symbol)
{
    return symbol >= '0' && symbol <= '9';
}

bool isCellColored(char symbol)
{
    return !isDigit(symbol);
}

void paintArea(char drawing[][MAX_SIZE], int rows, int cols, int rowIndexToPaint, int colIndexToPaint, char symbol) {
    if (!isCellValid(rows, cols, rowIndexToPaint, colIndexToPaint))
    {
        cout << "Cell is not valid!" << endl;
        return;
    }

    char areaSymbol = drawing[rowIndexToPaint][colIndexToPaint];
    if (isCellColored(areaSymbol)) {
        cout << "Area is already painted!" << endl;
        return;
    }

    drawing[rowIndexToPaint][colIndexToPaint] = symbol;
    for (int rowOffset = -1; rowOffset <= 1; rowOffset++)
    {
        for (int colOffset = -1; colOffset <= 1; colOffset++)
        {
            int neighborRow = rowIndexToPaint + rowOffset;
            int neighborCol = colIndexToPaint + colOffset;

            if (isCellValid(rows, cols, neighborRow, neighborCol) && drawing[neighborRow][neighborCol] == areaSymbol)
            {
                paintArea(drawing, rows, cols, neighborRow, neighborCol, symbol);
            }
        }
    }
}

void paint(char drawing[][MAX_SIZE], int rows, int cols)
{
    cout << "Enter <row> <col> <symbol> or 0 0 to exit.\n";

    while (true)
    {
        int row, col;
        char symbol;

        cout << "Enter command: ";
        cin >> row >> col;

        if (row == 0 && col == 0) {
            break;
        }

        cin >> symbol;

        paintArea(drawing, rows, cols, row - 1, col - 1, symbol);
    }
}

int main()
{      
    char drawing[MAX_SIZE][MAX_SIZE];
    int rows, cols;

    if (!readTemplate(INPUT_FILE, drawing, rows, cols))
    {
        cout << "Error reading template!";
        return 1;
    }

    paint(drawing, rows, cols);

    if (!saveDrawing(OUTPUT_FILE, drawing, rows, cols))
    {
        cout << "Error saving drawing!";
        return 1;
    }
    
    return 0;
}      
       
