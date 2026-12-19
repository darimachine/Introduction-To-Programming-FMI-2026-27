#include <iostream>
using namespace std;
void switchValue(int& a, int& b);
int main() {
    int a,b;
    cin >> a >> b;
    switchValue(a,b);
    cout << "a = " << a << " b = " << b << endl;
    return 0;
}

void switchValue(int& a, int& b) {
    if (a == b) {
        return; // няма смисъл надолу да продължи кода, ако a = b
    }
    a ^= b;
    b ^= a;
    a ^= b;
}

