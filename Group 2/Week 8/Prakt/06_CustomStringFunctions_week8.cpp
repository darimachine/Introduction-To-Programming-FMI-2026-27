#include <iostream>

using namespace std;

const int MAX_SIZE = 101;
const int CONCAT_BUFFER_SIZE = 2 * MAX_SIZE - 1;

void myStrcpy(char dest[], const char src[])
{
    int i = 0;

    for (; src[i] != '\0'; i++)
    {
        dest[i] = src[i];
    }

    dest[i] = '\0';
}

void myStrcat(char dest[], const char src[])
{
    int i = 0;
    int j = 0;

    while (dest[i] != '\0')
    {
        i++;
    }

    while (src[j] != '\0')
    {
        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';
}

int myStrcmp(const char a[], const char b[])
{
    int i = 0;

    while (a[i] == b[i] && a[i] != '\0')
    {
        i++;
    }

    if (a[i] == b[i])
    {
        return 0;
    }

    if (a[i] < b[i])
    {
        return -1;
    }

    return 1;
}

int main()
{
    char firstWord[MAX_SIZE];
    char secondWord[MAX_SIZE];

    if (!(cin >> firstWord >> secondWord))
    {
        return 1;
    }

    char copyWord[MAX_SIZE];

    myStrcpy(copyWord, firstWord);
    cout << "Copy: " << copyWord << endl;

    char concatenate[CONCAT_BUFFER_SIZE];

    myStrcpy(concatenate, firstWord);
    myStrcat(concatenate, secondWord);

    cout << "Concat: " << concatenate << endl;

    int result = myStrcmp(firstWord, secondWord);

    char sign = '=';

    if (result < 0)
    {
        sign = '<';
    }
    else if (result > 0)
    {
        sign = '>';
    }

    cout << firstWord << ' ' << sign << ' ' << secondWord << endl;

    return 0;
}