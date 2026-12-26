#include <iostream>
using namespace std;

const int MAX_VALUE = 1001;
void printWordStatistics(const char text[]);

int main() {
    char text[MAX_VALUE];
    cin.getline(text, MAX_VALUE);

    printWordStatistics(text);
    return 0;
}

void printWordStatistics(const char text[]) {
    int wordCount = 0;
    int longestWordLength = 0;
    int longestWordStart = 0;
    int currentWordLength = 0;
    int currentWordStart = 0;

    for (int i = 0;; ++i) {
        if (text[i] != ' ' && text[i] != '\0') {
            if (currentWordLength == 0) {
                currentWordStart = i;
            }
            ++currentWordLength;
        } else {
            if (currentWordLength > 0) {
                ++wordCount;

                if (currentWordLength > longestWordLength) {
                    longestWordLength = currentWordLength;
                    longestWordStart = currentWordStart;
                }

                currentWordLength = 0;
            }

            if (text[i] == '\0') {
                break;
            }
        }
    }

    cout << "Words: " << wordCount << endl;
    cout << "Longest: ";

    for (int i = longestWordStart; i < longestWordStart + longestWordLength; i++) {
        cout << text[i];
    }
    cout << endl;
}