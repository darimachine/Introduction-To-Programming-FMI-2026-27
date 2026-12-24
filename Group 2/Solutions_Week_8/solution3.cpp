#include <cstring>
#include <iostream>
using namespace std;

const int MAX_VALUE = 1001;

bool isLetter(char ch);
bool isLowerCase(char ch);
bool isUpperCase(char ch);
void toLowerCase(char text[]);
void toUpperCase(char text[]);

int main() {
    char text[MAX_VALUE];
    cin.getline(text, MAX_VALUE);

    char upperText[MAX_VALUE];
    char lowerText[MAX_VALUE];
    strcmp
    strcpy(upperText, text);
    strcpy(lowerText, text);

    toUpperCase(upperText);
    toLowerCase(lowerText);

    cout << upperText << '\n';
    cout << lowerText << '\n';

    return 0;
}

bool isLetter(char ch) {
    return (ch >= 'a' && ch <= 'z') ||
           (ch >= 'A' && ch <= 'Z');
}

bool isLowerCase(char ch) {
    return isLetter(ch) && ch >= 'a' && ch <= 'z';
}

bool isUpperCase(char ch) {
    return isLetter(ch) && ch >= 'A' && ch <= 'Z';
}

void toLowerCase(char text[]) {
    for (int i = 0; text[i] != '\0'; ++i) {
        if (isUpperCase(text[i])) {
            text[i] += 'a' - 'A';
        }
    }
}

void toUpperCase(char text[]) {
    for (int i = 0; text[i] != '\0'; ++i) {
        if (isLowerCase(text[i])) {
            text[i] -= 'a' - 'A';
        }
    }
}