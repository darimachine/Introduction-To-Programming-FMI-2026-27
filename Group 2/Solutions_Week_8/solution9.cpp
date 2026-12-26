#include <iostream>
using namespace std;

const int MAX_VALUE = 1001;

void findWords(const char text[], int wordStarts[], int wordLengths[], int& wordCount);
void printWordsInReverse(const char text[], const int wordStarts[], const int wordLengths[], int wordCount);

int main() {
    char text[MAX_VALUE];
    cin.getline(text, MAX_VALUE);

    int wordStarts[MAX_VALUE];
    int wordLengths[MAX_VALUE];
    int wordCount = 0;

    findWords(text, wordStarts, wordLengths, wordCount);
    printWordsInReverse(text, wordStarts, wordLengths, wordCount);

    return 0;
}

void findWords(const char text[], int wordStarts[], int wordLengths[], int& wordCount) {
    wordCount = 0;
    for (int i = 0; text[i] != '\0';) {
        if (text[i] == ' ') {
            i++;
            continue;
        }

        wordStarts[wordCount] = i;

        while (text[i] != ' ' && text[i] != '\0') {
            i++;
        }

        wordLengths[wordCount] = i - wordStarts[wordCount];
        wordCount++;
    }
}

void printWordsInReverse(const char text[], const int wordStarts[], const int wordLengths[], int wordCount) {
    for (int word = wordCount - 1; word >= 0; word--) {
        if (word != wordCount - 1) {
            cout << ' ';
        }

        for (int i = wordStarts[word]; i < wordStarts[word] + wordLengths[word]; i++) {
            cout << text[i];
        }
    }
}