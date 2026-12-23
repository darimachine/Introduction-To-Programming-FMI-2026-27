//Задача 2: Умножение и деление по степен на 2
#include <iostream>
using namespace std;

bool readInput(unsigned& N, unsigned& K);
bool validateInput(unsigned num);
void solution_2(unsigned N, unsigned K);

const unsigned LOWER_BOUND = 0;
const unsigned UPPER_BOUND = 20;

int main() {
    unsigned N,K;

    if (!readInput(N,K)) {
        return 1;
    }

    solution_2(N,K);
    return 0;
}

bool readInput(unsigned& N, unsigned& K) {
    cin >> N >> K;
    return validateInput(K);
}

bool validateInput(unsigned num) {
    return num >= LOWER_BOUND && num <= UPPER_BOUND;
}

void solution_2(unsigned N, unsigned K) {
    unsigned long long multiplied = (unsigned long long)N << K;
    unsigned divided = N >> K;

    cout << multiplied << endl;
    cout << divided << endl;
}
