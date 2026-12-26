#include <cstring>
#include <iostream>
using namespace std;

char toLowerCaseCharacter(char ch);
bool isPalindrome(const char text[]);
void printReverse(const char text[]);

const int MAX_VALUE = 1001;

int main() {
    char text[MAX_VALUE];
    cin.getline(text, MAX_VALUE);

    printReverse(text);

    cout << "Palindrome: ";
    (isPalindrome(text)) ? cout << "true" : cout << "false";

    return 0;

}

void printReverse(const char text[]) {
    for (int i = strlen(text) - 1; i >= 0; --i) {
        cout << text[i];
    }
    cout << endl;
}

char toLowerCaseCharacter(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return ch + ('a' - 'A');
    }
    return ch;
}

bool isPalindrome(const char text[]) {
    int leftIndex = 0;
    int rightIndex = strlen(text) - 1;

    while (leftIndex < rightIndex) {
        if (text[leftIndex] == ' ') {
            ++leftIndex;
        } else if (text[rightIndex] == ' ') {
            --rightIndex;
        } else if (toLowerCaseCharacter(text[leftIndex]) != toLowerCaseCharacter(text[rightIndex])) {
            return false;
        } else {
            ++leftIndex;
            --rightIndex;
        }
    }
    return true;
}

