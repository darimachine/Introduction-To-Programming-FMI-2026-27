
#include <cstring>
#include <iostream>
using namespace std;

void myStrcpy(char dest[], const char src[]);
char* myStrcat(char dest[], const char src[]);
int myStrcmp(const char a[], const char b[]);

const int MAX_VALUE = 1001;

int main() {
    char text1[MAX_VALUE*2];
    char text2[MAX_VALUE];

    cin.width(MAX_VALUE);
    cin >> text1;

    cin.width(MAX_VALUE);
    cin >> text2;

    cout << text1 << endl;
    cout << text2 << endl;

    char text1Copy[MAX_VALUE];

    myStrcpy(text1Copy, text1);
    cout << "Copy: " << text1Copy << endl;


    cout << "Concat: " << myStrcat(text1, text2) << endl;


    switch (myStrcmp(text1Copy, text2)) {
        case 0:
            cout << text1Copy << " = " << text2 << endl;
            break;
        case -1:
            cout << text1Copy << " < " << text2 << endl;
            break;
        case 1:
            cout << text1Copy << " > " << text2 << endl;
            break;
        default:
            return 1;
    }

}

void myStrcpy(char dest[], const char src[]) {
    for (int i = 0;; ++i) {
        dest[i] = src[i];
        if (src[i] == '\0') {
            break;
        }
    }
}

char* myStrcat(char dest[], const char src[]) {
    int destLength = 0;
    for (int i = 0; dest[i] != '\0'; i++) {
        destLength++;
    }

    for (int i = 0;; ++i) {
        dest[destLength+i] = src[i];
        if (src[i] == '\0') {
            break;
        }
    }

    return dest;
}

int myStrcmp(const char a[], const char b[]) {
    for (int i = 0; a[i] != '\0' || b[i] != '\0'; i++) {
        if (a[i] == b[i]) {
            continue;
        }

        if (a[i] < b[i]) {
            return -1;
        }

        if (a[i] > b[i]) {
            return 1;
        }
    }
    return 0;
}