#include <iostream>
#include <fstream>
#include <istream>

bool isOutside(int sizeRow, int sizeCol, int posRow, int posCol) {
    return posRow < 0 || posCol < 0 || posRow >= sizeRow || posCol >= sizeCol;
}

const char PICTURE_SYMBOL_NONE = '\0';
const int ADJ_OFFSET_CNT = 8;
const int ADJ_OFFSETS_ROW[ADJ_OFFSET_CNT] = {
    -1, -1, -1,
     0,      0,
     1,  1,  1,
};
const int ADJ_OFFSETS_COL[ADJ_OFFSET_CNT] = {
    -1,  0,  1,
    -1,      1,
    -1,  0,  1,
};

void create(int& sizeRow, int& sizeCol, int**& templ, char**& picture, const char* templFileName) {
    std::ifstream ifs(templFileName);
    ifs >> sizeRow >> sizeCol;

    templ = new int*[sizeRow];
    picture = new char*[sizeRow];
    for (int row = 0; row < sizeRow; row++) {
        templ[row] = new int[sizeCol];
        picture[row] = new char[sizeCol];
        for (int col = 0; col < sizeCol; col++) {
            ifs >> templ[row][col];
            picture[row][col] = PICTURE_SYMBOL_NONE;
        }
    }
}
void destroy(int sizeRow, int sizeCol, int** templ, char** picture) {
    for (int row = 0; row < sizeRow; row++) {
        delete[] templ[row];
        delete[] picture[row];
    }
    delete[] templ;
    delete[] picture;
}

void paint(int sizeRow, int sizeCol, int** templ, char** picture, int row, int col, char symbol) {
    picture[row][col] = symbol;
    for (int i = 0; i < ADJ_OFFSET_CNT; i++) {
        int newRow = row + ADJ_OFFSETS_ROW[i];
        int newCol = col + ADJ_OFFSETS_COL[i];
        if (isOutside(sizeRow, sizeCol, newRow, newCol)) {
            continue;
        }
        if (templ[newRow][newCol] == templ[row][col] && picture[newRow][newCol] != symbol) {
            paint(sizeRow, sizeCol, templ, picture, newRow, newCol, symbol);
        }
    }
}
void print(int sizeRow, int sizeCol, int** templ, char** picture, std::ostream& os) {
    for (int row = 0; row < sizeRow; row++) {
        for (int col = 0; col < sizeCol; col++) {
            os << (picture[row][col] == PICTURE_SYMBOL_NONE ? (char)(templ[row][col] + '0') : picture[row][col]) << " ";
        }
        os << std::endl;
    }
}

const int QUIT_INPUT_POS_ROW = 0;
const int QUIT_INPUT_POS_COL = 0;
const char QUIT_INPUT_SYMBOL = 'Q';

const int INPUT_RESULT_VALID = 0;
const int INPUT_RESULT_INVALID = 1;
const int INPUT_RESULT_QUIT = 2;

int input(int sizeRow, int sizeCol, int& row, int& col, char& symbol) {
    std::cout << "> ";
    std::cin >> row >> col >> symbol;
    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore();
        std::cout << "Error: Invalid input." << std::endl;
        return INPUT_RESULT_INVALID;
    }
    if (row == QUIT_INPUT_POS_ROW && col == QUIT_INPUT_POS_COL && symbol == QUIT_INPUT_SYMBOL) {
        return INPUT_RESULT_QUIT;
    }
    row--;
    col--;
    if (isOutside(sizeRow, sizeCol, row, col)) {
        std::cout << "Error: This position is outside of the picture." << std::endl;
        return INPUT_RESULT_INVALID;
    }
    return INPUT_RESULT_VALID;
}

int main() {
    int sizeRow = 0;
    int sizeCol = 0;
    int** templ;
    char** picture;
    create(sizeRow, sizeCol, templ, picture, "template.txt");
    print(sizeRow, sizeCol, templ, picture, std::cout);
    std::cout << "Enter a row, a column and a symbol (\"";
    std::cout << QUIT_INPUT_POS_ROW << " " << QUIT_INPUT_POS_COL << " " << QUIT_INPUT_SYMBOL;
    std::cout << "\" to quit)." << std::endl;
    while (true) {
        int row;
        int col;
        char symbol;
        int inputResult = input(sizeRow, sizeCol, row, col, symbol);
        if (inputResult == INPUT_RESULT_QUIT) {
            break;
        }
        if (inputResult != INPUT_RESULT_VALID) {
            continue;
        }
        paint(sizeRow, sizeCol, templ, picture, row, col, symbol);
        print(sizeRow, sizeCol, templ, picture, std::cout);
    }
    std::ofstream ofs("drawing.txt");
    print(sizeRow, sizeCol, templ, picture, ofs);
    destroy(sizeRow, sizeCol, templ, picture);
    return 0;
}