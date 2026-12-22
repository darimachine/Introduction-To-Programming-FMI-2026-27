#include <iostream>
#include <cstring> 

using namespace std;

const int MAX_SIZE = 1001;

void swapChars(char& first, char& second)
{
    char temp = first;
    first = second;
    second = temp;
}

void reverseTextInPlace(char str[])
{
    int length = strlen(str);

    for (int i = 0; i < length / 2; i++)
    {
        swapChars(str[i], str[length - 1 - i]);
    }
}

char toLower(char c)
{
    if (c >= 'A' && c <= 'Z')
    {
        return c + ('a' - 'A');
    }

    return c;
}

bool isPalindrome(const char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;

    while (left < right)
    {
        if (str[left] == ' ')
        {   
            left++;
            continue;
        }

        if (str[right] == ' ')
        {
            right--;
            continue;
        }

        if (toLower(str[left]) != toLower(str[right]))
        {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main()
{
    char str[MAX_SIZE];

    cin.getline(str, MAX_SIZE);

    reverseTextInPlace(str);
    cout << str << endl;

    if (isPalindrome(str))
    {
        cout << "Palindrome: Yes" << endl;
    }
    else
    {
        cout << "Palindrome: No" << endl;
    }

    return 0;
}