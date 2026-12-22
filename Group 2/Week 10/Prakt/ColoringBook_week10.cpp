#include <iostream>
#include <fstream>

using namespace std;

const int MAX_SIZE = 100;

bool readMatrix(char matrix[][MAX_SIZE], char drawing[][MAX_SIZE],
    int& rows, int& cols)
{
    ifstream file("template.txt");
    if (!(file >> rows >> cols) || rows < 1 || rows > MAX_SIZE ||
        cols < 1 || cols > MAX_SIZE)
    {
        return false;
    }

    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < cols; col++)
        {
            file >> matrix[row][col];
            drawing[row][col] = matrix[row][col];
        }
    }
    return !file.fail();
}

void printMatrix(ostream& out, const char drawing[][MAX_SIZE], int rows, int cols)
{
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < cols; col++)
        {
            if (col > 0)
            {
                out << ' ';
            }
            out << drawing[row][col];
        }
        out << '\n';
    }
}

void colorArea(const char matrix[][MAX_SIZE], char drawing[][MAX_SIZE],
    int rows, int cols, int row, int col, char digit, char symbol)
{
    if (row < 0 || row >= rows || col < 0 || col >= cols ||
        matrix[row][col] != digit || drawing[row][col] == symbol)
    {
        return;
    }

    drawing[row][col] = symbol;

    for (int i = -1; i <= 1; i++)
    {
        for (int j = -1; j <= 1; j++)
        {
            if (i != 0 || j != 0)
            {
                colorArea(matrix, drawing, rows, cols, row + i, col + j, digit, symbol);
            }
        }
    }
}

bool isValidSymbol(char symbol)
{
    return symbol >= '!' && symbol <= '~' && (symbol < '0' || symbol > '9');
}

bool skipSpaces()
{
    bool found = false;
    while (cin.peek() == ' ' || cin.peek() == '\t' || cin.peek() == '\r')
    {
        cin.get();
        found = true;
    }
    return found;
}

bool finishLine()
{
    bool valid = !cin.fail();
    cin.clear();
    char ch;
    while (cin.get(ch) && ch != '\n')
    {
        if (ch != ' ' && ch != '\t' && ch != '\r')
        {
            valid = false;
        }
    }
    return valid;
}

bool anotherColor()
{
    while (!cin.eof())
    {
        cout << "Another color? :>) (y/n): ";
        char answer;
        if (!(cin >> answer))
        {
            return false;
        }
        if (finishLine())
        {
            if (answer == 'y' || answer == 'Y') return true;
            if (answer == 'n' || answer == 'N') return false;
        }
    }
    return false;
}

int main()
{
    char matrix[MAX_SIZE][MAX_SIZE] = {};
    char drawing[MAX_SIZE][MAX_SIZE];
    int rows, cols;

    if (!readMatrix(matrix, drawing, rows, cols))
    {
        cout << "Cannot read template.txt\n";
        return 1;
    }

    printMatrix(cout, drawing, rows, cols);

    while (!cin.eof())
    {
        cout << "Enter row, column and symbol: ";
        int row, col;
        char symbol;

        if (!(cin >> ws) || cin.eof()) break;

        bool valid = (cin >> row) && skipSpaces() && cin.peek() != '\n' &&
            (cin >> col) && skipSpaces() && cin.peek() != '\n' &&
            cin.get(symbol);

        if (!finishLine() || !valid || row < 1 || row > rows ||
            col < 1 || col > cols || !isValidSymbol(symbol))
        {
            cout << "Invalid input! :( \n";
            continue;
        }

        row--;
        col--;
        colorArea(matrix, drawing, rows, cols, row, col, matrix[row][col], symbol);
        printMatrix(cout, drawing, rows, cols);

        if (!anotherColor())
        {
            break;
        }
    }

    ofstream file("drawing.txt");
    printMatrix(file, drawing, rows, cols);
    file.close();
    if (!file)
    {
        cout << "Cannot save drawing.txt\n";
        return 1;
    }
    cout << "Masterpiece saved successfully!:>)\n";
    return 0;
}