#include <iostream>
#include <cstring>
using namespace std;

void replaceWord(const char text[], const char word[], const char replacement[], char result[]);
int findMatches(const char text[], const char word[], int matchIndexes[]);
bool containsWordAt(const char text[], int position, const char word[]);

const int MAX_VALUE = 1001;

int main() {
    char text[MAX_VALUE];
    cin.getline(text, MAX_VALUE);

    char word[MAX_VALUE];
    cin.getline(word, MAX_VALUE);

    char replacement[MAX_VALUE];
    cin.getline(replacement, MAX_VALUE);

    /*
    cout << text << endl;
    cout << word << endl;
    cout << replacement << endl;
    */

    int matchIndexes[MAX_VALUE];
    int matches = findMatches(text, word, matchIndexes);

    //cout << matches << endl;

    if (matches == 0) {
        return -1;
    }

    for (int i = 0; i < matches; i++) {
        cout << matchIndexes[i] << " ";
    }

    cout << endl;

    char result[MAX_VALUE];
    replaceWord(text, word, replacement, result);
    cout << result;

    return 0;
}

bool containsWordAt(const char text[], int position, const char word[]) {
    if (position != 0 && text[position - 1] != ' ') {
        return false;
    }

    int i = 0;
    while (word[i] != '\0' && text[position] == word[i]) {
        i++;
        position++;
    }

    return word[i] == '\0' && (text[i] == ' ' || text[i] == '\0');
}

int findMatches(const char text[], const char word[], int matchIndexes[]) {
    int matches = 0;
    int i = 0;
    while (text[i] != '\0') {
        if (containsWordAt(text, i, word)) {
            matchIndexes[matches++] = i;
        }
        i++;
    }
    return matches;
}

void replaceWord(const char text[], const char word[], const char replacement[], char result[]) {
    int textIndex = 0;
    int resultIndex = 0;

    while (text[textIndex] != '\0') {
        if (containsWordAt(text, textIndex, word)) {
            for (int j = 0; j < strlen(replacement); j++) {
                result[resultIndex] = replacement[j];
                resultIndex++;
            }
            textIndex += strlen(word);
        } else {
            result[resultIndex] = text[textIndex];
            resultIndex++;
            textIndex++;
        }
    }

    result[resultIndex] = '\0';
}

