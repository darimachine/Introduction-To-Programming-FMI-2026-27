#include <iostream>

using namespace std;

void swapNumbers(int& a, int& b)
{
    if (&a == &b)
    {
        return;
    } // If a and b are the same, XOR will set its value to 0.

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
}

int main()
{
    int a, b;
    cin >> a >> b;

    swapNumbers(a, b);

    cout << a << " " << b;

    return 0;
}