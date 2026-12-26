#include <iostream>
using namespace std;
int lengthOfLastWord(string s);

int main() {
    string s;
    cin >> s;

    cout << lengthOfLastWord(s) << endl;
}

int lengthOfLastWord(string s) {
    int length = 0;
    for (int i = s.size() - 1; i >= 0; i--) {
        if (s[i] == ' ' && length > 0) {
            break;
        }
        if (s[i] == ' ' && length == 0) {
            continue;
        }
        length++;
    }
    return length;
}
