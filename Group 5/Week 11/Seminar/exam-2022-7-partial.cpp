#include <iostream>

int strlen(const char *str);

char *encodeWord(const char *str, int N);

char *encodeWord(const char *str, int N) {
    int length = strlen(str);

    char *result = new char[length + 1];

    for (int i = 0; i < length; i++) {
        result[i] = str[i] + N;
    }

    result[length] = '\0';

    return result;
}

int main() {
    char *result = encodeWord("hello world", 5);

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
