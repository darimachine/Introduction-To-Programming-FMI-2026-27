#include <iostream>
using namespace std;

char toLowerCharacter(char ch);
void letterOccurrences(const char text[]);

const int MAX_VALUE = 1001;

int main() {
    char text[MAX_VALUE];
    cin.getline(text, MAX_VALUE);

    letterOccurrences(text);
    return 0;
}

char toLowerCharacter(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return ch += ('a' - 'A');
    }
    return ch;
}

void letterOccurrences(const char text[]) {
    int letters[26] = {0};
    for (int i = 0; text[i] != '\0'; i++) {
        int letterIndex = toLowerCharacter(text[i]) - 'a';
        ++letters[letterIndex];
    }

    for (int i = 0; i < 26; i++) {
        if (letters[i] != 0) {
            cout <<  (char) (i+'a') << ": " << letters[i] << endl;
        }
    }
}