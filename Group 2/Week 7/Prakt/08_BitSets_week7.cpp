#include <iostream>
using namespace std;

const int SET_SIZE = 31;
const unsigned int EMPTY_MASK = 0u;
const unsigned int BIT_MASK = 1u;

bool readSet(unsigned int& mask)
{
    int count;

    if (!(cin >> count) || count < 0 || count > SET_SIZE)
    {
        return false;
    }

    for (int i = 0; i < count; i++)
    {
        int number;

        if (!(cin >> number) || number < 0 || number >= SET_SIZE)
        {
            return false;
        }

        mask = mask | (BIT_MASK << number);
    }

    return true;
}

void printSet(unsigned int mask)
{
    if (mask == EMPTY_MASK)
    {
        cout << "{}" << endl;
        return;
    }

    bool first = true;

    for (int i = 0; i < SET_SIZE; i++)
    {
        if (((mask >> i) & BIT_MASK) != 0)
        {
            if (!first)
            {
                cout << ' ';
            }

            cout << i;
            first = false;
        }
    }

    cout << endl;
}

int main()
{
    unsigned int maskA = EMPTY_MASK;
    unsigned int maskB = EMPTY_MASK;

    if (!readSet(maskA) || !readSet(maskB))
    {
        return 1;
    }

    const unsigned int unionMask = maskA | maskB;
    const unsigned int intersectionMask = maskA & maskB;
    const unsigned int differenceMask = maskA & ~maskB;
    const unsigned int symmetricDifferenceMask = maskA ^ maskB;

    cout << "Mask A: " << maskA << endl;
    cout << "Mask B: " << maskB << endl;

    cout << "Union: ";
    printSet(unionMask);

    cout << "Intersection: ";
    printSet(intersectionMask);

    cout << "Difference: ";
    printSet(differenceMask);

    cout << "Symmetric difference: ";
    printSet(symmetricDifferenceMask);

    return 0;
}