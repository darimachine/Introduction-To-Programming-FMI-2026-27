#include <iostream>
using namespace std;

const int INITIAL_RESULT = 0;
const unsigned int LAST_BIT_MASK = 1u;

int findUniqueNumber(unsigned int numberCount)
{
    int result = INITIAL_RESULT;
    int number;

    for (unsigned int i = 0; i < numberCount; i++)
    {
        cin >> number;
        result = result ^ number;
    }

    return result;
}

int main()
{
    unsigned int numberCount;
    cin >> numberCount;

    if (numberCount > 1000000 ||
        (numberCount & LAST_BIT_MASK) == 0)
    {
        return 1;
    }

    cout << findUniqueNumber(numberCount) << endl;

    return 0;
}