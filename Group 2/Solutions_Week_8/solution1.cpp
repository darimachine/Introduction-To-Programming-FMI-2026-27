
#include <iostream>
using namespace std;
int myStrlen(const char str[]);

int main() {
    char text[1001];
    cin.getline(text, 1001);
    cout << myStrlen(text);
    return 0;
}

int myStrlen(const char str[]) {
    int length = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        length++;
    }
    return length;
}