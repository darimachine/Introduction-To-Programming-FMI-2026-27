#include <iostream>
#include <cstring>

using namespace std;

const int MAX_LENGTH = 256;

void print(const char str[])
{
    int length = strlen(str);

    for (int i = 0; i < length; i++)
    {
        cout << str[i];
    }

    cout << endl;
}

bool isSpace(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

int wordCount(const char str[])
{

    int count = 0;
    int length = strlen(str);
    bool inText = false;

    for (int i = 0; i < length; i++)
    {
        if (isSpace(str[i]))
        {
            inText = false;
        }
        else if (!inText)
        {
            count++;
            inText = true;
        }
    }

    return count;
}

char* stringMake(const char str[], int start, int length)
{
    char* newString = new char[length + 1];

    for (int i = 0; i < length; i++)
    {
        newString[i] = str[start + i];
    }

    newString[length] = '\0';

    return newString;
}

char* longestWord(const char str[])
{
    int length = strlen(str);
    int maxLength = 0;
    int currentLength = 0;
    int startIndex = 0;
    int maxIndex = 0;

    for (int i = 0; i <= length; i++)
    {
        if (isSpace(str[i]) || str[i] == '\0')
        {
            if (currentLength > maxLength)
            {
                maxLength = currentLength;
                maxIndex = startIndex;
            }
            currentLength = 0;
            startIndex = i + 1;
        }
        else
        {
            currentLength++;
        }
    }

    char *longestWord = stringMake(str, maxIndex, maxLength);

    return longestWord;
}

int main()
{
    char str[MAX_LENGTH] = {0};
    cin.getline(str, sizeof(str));

    cout << "Word count: " << wordCount(str) << endl;
    
    char* lw = longestWord(str);
    cout << "Longest word: ";
    print(lw);
    delete[] lw;

    return 0;
}