#include <iostream>

int strlen(const char *str) {
    int length = 0;

    // while (str[length] != '\0') {
    //     length++;
    // }

    for (int i = 0; str[i] != '\0'; i++) {
        length++;
    }

    return length;
}

void strcpy(char *dest, const char *src) {
    int i = 0;

    for (; src[i] != '\0'; i++) {
        dest[i] = src[i];
    }

    dest[i] = '\0';
}

void strcat(char *dest, const char *src) {
    int i = 0;
    int start = strlen(dest);

    for (; src[i] != '\0'; i++) {
        dest[start + i] = src[i];
    }

    dest[start + i] = '\0';
}

bool strcmpBoolean(const char *str1, const char *str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 != len2) {
        return false;
    }
    for (int i = 0; i < len1; i++) {
        if (str1[i] != str2[i]) {
            return false;
        }
    }
    return true;
}

int main() {
    const char *stringLiteral = "test";

    char string[] = "test";
    string[0] = 'T';

    std::cout << stringLiteral << std::endl;
    std::cout << string << std::endl;
    std::cout << std::endl;

    std::cout << strlen("test") << std::endl;
    std::cout << std::endl;

    std::cout << std::boolalpha << strcmpBoolean("test", "test") << std::endl;
    std::cout << std::boolalpha << strcmpBoolean("abc", "def") << std::endl;
    std::cout << std::boolalpha << strcmpBoolean("abc", "abcdef") << std::endl;

    char name[10];
    strcpy(name, "hello");
    strcat(name, ".txt");

    std::cout << name << std::endl;

    return 0;
}
