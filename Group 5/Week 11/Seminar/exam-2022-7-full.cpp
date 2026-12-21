#include <iostream>

int strlen(const char *str);

char *encodeWord(const char *str, int N);

char *encodeWord(const char *str, int N) {
    int length = strlen(str);

    char *result = new char[length + 1];

    for (int i = 0; i < length; i++) {
        int c = (int)str[i] + N; // cast to int to avoid overflow

        while (c >= 127) {
            c -= 127;
            c += 32;
        }

        result[i] = c;
    }

    result[length] = '\0';

    return result;
}

int main() {
    char *result = encodeWord("hello world", 15);

    std::cout << result << std::endl;

    delete[] result;

    return 0;
}

int strlen(const char *str) {
    int length = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        length++;
    }

    return length;
}
