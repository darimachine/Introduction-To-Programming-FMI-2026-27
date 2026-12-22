#include <iostream>

using namespace std;

const int MAX_SIZE = 1001;
const int START_POSITION = 0;

int countWords(const char str[])
{
    int count = 0;

    for (int i = START_POSITION; str[i] != '\0'; i++)
    {
        if (str[i] != ' ' && (str[i + 1] == '\0' || str[i + 1] == ' '))
        {
            count++;
        }
    }

    return count;
}

void findLongestWord(const char str[])
{
    int index = START_POSITION;
    int maxIndex = START_POSITION;
    int maxLength = 0;

    while (str[index] != '\0')
    {
        int wordLength = 0;

        while (str[index] != ' ' && str[index] != '\0')
        {
            wordLength++;
            index++;
        }

        int wordStartIndex = index - wordLength;

        if (wordLength > maxLength)
        {
            maxLength = wordLength;
            maxIndex = wordStartIndex;
        }

        if (str[index] == ' ')
        {
            index++;
        }
    }

    cout << "Longest: ";

    for (int i = maxIndex; i < maxIndex + maxLength; i++)
    {
        cout << str[i];
    }

    cout << endl;
}

int main()
{
    char str[MAX_SIZE];

    if (!cin.getline(str, MAX_SIZE))
    {
        return 1;
    }

    cout << "Words: " << countWords(str) << endl;

    findLongestWord(str);

    return 0;
}