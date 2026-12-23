//Задача 3: Работа с един бит
#include <iostream>
using namespace std;
bool readInput(unsigned& N, unsigned& K);
bool validateInput(unsigned num);
void solution_3(unsigned N, unsigned K);

const unsigned LOWER_BOUND = 0;
const unsigned UPPER_BOUND = 30;

int main() {
    unsigned N, K;
    if (!readInput(N, K)) {
        return 1;
    }

    solution_3(N,K);
    return 0;
}

bool readInput(unsigned& N, unsigned& K) {
    cin >> N >> K;
    return validateInput(K);
}

bool validateInput(unsigned num) {
    return num >= LOWER_BOUND && num <= UPPER_BOUND;
}

void solution_3(unsigned N, unsigned K) {
    unsigned mask = 1u << K;

    //Bit value - K position
    cout << "Bit: " << ((N & mask) >> K) << endl;

    //Set Bit value - K position
    cout << "Set: " << (N | mask) << endl;

    //Clear Bit value - K position
    cout << "Clear: " << (N & ~mask) << endl;

    //Toggle Bit value - K position
    cout << "Toggle: " << (N ^ mask) << endl;
}