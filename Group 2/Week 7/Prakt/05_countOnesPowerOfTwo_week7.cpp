#include <iostream>

using namespace std;

const unsigned int LAST_BIT_MASK = 1u;
const int SHIFT_AMOUNT = 1;
const unsigned int DECREMENT = 1u;

bool powerOfTwo(unsigned int number)
{
    return number != 0 && (number & (number - DECREMENT)) == 0;
}

int countOnes(unsigned int number)
{
    int oneCount = 0;

    while (number > 0)
    {
        if ((number & LAST_BIT_MASK) != 0)
        {
            oneCount++;
        }

        number = number >> SHIFT_AMOUNT;
    }

    return oneCount;
}

int main()
{
    int number;

    if (!(cin >> number) || number < 0)
    {
        return 1;
    }

    cout << "Ones: " << countOnes(number) << '\n';

    if (powerOfTwo(number))
    {
        cout << "Power of two: Yes\n";
    }
    else
    {
        cout << "Power of two: No\n";
    }

    return 0;
}