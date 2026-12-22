#include <iostream>

using namespace std;

const int MAX_SIZE = 1001;
const int ALPHABET_SIZE = 26;

char toLower(char c)
{
    if (c >= 'A' && c <= 'Z')
    {
        return c + ('a' - 'A');
    }

    return c;
}

void countLetterFrequency(const char str[])
{
    int letters[ALPHABET_SIZE] = { 0 };

    int index = 0;

    while (str[index] != '\0')
    {
        char c = toLower(str[index]);

        if (c >= 'a' && c <= 'z')
        {
            letters[c - 'a']++;
        }

        index++;
    }

    for (int i = 0; i < ALPHABET_SIZE; i++)
    {
        if (letters[i] > 0)
        {
            cout << char('a' + i) << ": " << letters[i] << endl;
        }
    }
}

int main()
{
    char str[MAX_SIZE];

    cin.getline(str, MAX_SIZE);

    countLetterFrequency(str);

    return 0;
}