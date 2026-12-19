//Задача 1: Четно или нечетно
#include <iostream>
using namespace std;

void solution_1(unsigned a);
int main() {
    unsigned a;
    cin >> a;
    solution_1(a);
    return 0;
}

void solution_1(unsigned a) {
    unsigned mask = 1u;
    if (a & mask) {
        cout << "Odd";
    } else {
        cout << "Even";
    }
}
