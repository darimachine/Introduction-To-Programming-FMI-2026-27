#include <iostream>
using namespace std;
void printCountOfCharacters(const char text[1001]);
const int MAX_VALUE = 1001;
int main() {
    char text[MAX_VALUE];
    cin.getline(text, MAX_VALUE);
    printCountOfCharacters(text);
    return 0;
}

void printCountOfCharacters(const char text[MAX_VALUE]) {
    int countOfVowels = 0;
    int countOfConsonants = 0;
    int countOfDigits = 0;
    int countOfSpaces = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            if (text[i] == 'a' || text[i] == 'e' || text[i] == 'i' || text[i] == 'o' || text[i] == 'u') {
                countOfVowels++;
            } else {
                countOfConsonants++;
            }
            continue;
        }

        if (text[i] >= 'A' && text[i] <= 'Z') {
            if (text[i] == 'A' || text[i] == 'E' || text[i] == 'I' || text[i] == 'O' || text[i] == 'U') {
                countOfVowels++;
            } else {
                countOfConsonants++;
            }
            continue;
        }

        if (text[i] >= '0' && text[i] <= '9') {
            countOfDigits++;
            continue;
        }

        if (text[i] == ' ') {
            countOfSpaces++;
        }
    }

    cout << "Vowels: " << countOfVowels << endl;
    cout << "Consonants: " << countOfConsonants << endl;
    cout << "Digits: " << countOfDigits << endl;
    cout << "Spaces: " << countOfSpaces << endl;

}
