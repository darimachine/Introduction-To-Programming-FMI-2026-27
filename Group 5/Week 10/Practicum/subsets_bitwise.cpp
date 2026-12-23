#include <iostream>
using namespace std;

int main() {
    constexpr int size = 3;
    int arr[size] = {1,2,3};
    int maxMask = (1 << 3); // 8

    for (size_t mask = 0; mask < maxMask; mask++)
    {
        cout << '[';
        for (size_t i = 0; i < size; i++)
        {
            if (mask & (1 << i)) {
                cout << arr[i];
            }
        }
        cout << ']' << endl;
    }
}
