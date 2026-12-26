#include <cstring>
#include <iostream>
using namespace std;


void compress(char text[]);
void decompress(char text[]);

const int MAX_VALUE = 1001;

int main() {

    char operation;
    cin >> operation;

    char text[MAX_VALUE];
    cin.width(MAX_VALUE);
    cin >> text;

    switch (operation) {
        case 'C':
            compress(text);
            break;
        case 'D':
            decompress(text);
            break;
        default:
            return 1;
    }
    return 0;
}

void compress(char text[]) {
    for (int i = 0; text[i] != '\0';) {
        char letter = text[i];
        int repetitions = 0;

        while (text[i] == letter) {
            ++repetitions;
            ++i;
        }

        cout << letter;
        if (repetitions > 1) {
            cout << repetitions;
        }
    }
}

void decompress(char text[]) {
    for (int i = 0; text[i] != '\0';) {
        char letter = text[i++];
        int repetitions = 0;

        while (text[i] >= '0' && text[i] <= '9') {
            repetitions = repetitions * 10 + (text[i] - '0');
            ++i;
        }

        if (repetitions == 0) {
            repetitions = 1;
        }

        for (int j = 0; j < repetitions; ++j) {
            cout << letter;
        }
    }
}