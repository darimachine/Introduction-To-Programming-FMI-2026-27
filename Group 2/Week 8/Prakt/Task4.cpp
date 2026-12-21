#include <iostream>
#include <cstring>

using namespace std;

const int MAX_LENGTH = 256;

void reversedString(char str[])
{
    int indexStart = 0;
    int indexEnd = strlen(str) - 1;
    char temp;

    while (indexStart <= indexEnd)
    {
        temp = str[indexStart];
        str[indexStart] = str[indexEnd];
        str[indexEnd] = temp;
        indexStart++;
        indexEnd--;
    }
}

void print(const char str[])
{
    int length = strlen(str);

    for (int i = 0; i < length; i++)
    {
        cout << str[i];
    }

    cout << endl;
}

char toLower(char c)
{
    if (c >= 'A' && c <= 'Z')
    {
        return c + ('a' - 'A');
    }
    return c;
}

bool isSpace(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

bool isPalindrome(const char str[])
{
    int indexStart = 0;
    int indexEnd = strlen(str) - 1;

    while (indexStart <= indexEnd)
    {
        if (isSpace(str[indexStart]))
        {
            indexStart++;
            continue;
        }

        if (isSpace(str[indexEnd]))
        {
            indexEnd--;
            continue;
        }

        if (toLower(str[indexStart]) == toLower(str[indexEnd]))
        {
            indexStart++;
            indexEnd--;
        }
        else
        {
            return false;
        }
    }
    return true;
}

int main()
{
    char str[MAX_LENGTH] = {0};
    cin.getline(str, sizeof(str));

    reversedString(str);
    print(str);

    cout << "Palindrome: " << isPalindrome(str) << endl;

    return 0;
}