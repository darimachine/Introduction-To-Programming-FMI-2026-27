#include <iostream>
using namespace std;

const int LOWER_BOUND = 1;
const int UPPER_BOUND = 1e6;

bool validateInput(int N);
int singleOccurenceNumber(int N);

int main() {
    int N;
    cin>>N;

    if (!validateInput(N)) {
        return 1;
    }

    cout << singleOccurenceNumber(N);

    return 0;
}

bool validateInput(int N) {
    return N >= LOWER_BOUND && N <= UPPER_BOUND && N & 1u;
}

int singleOccurenceNumber(int N) {
    int result = 0;
    int currentNumber;
    while (N) {
        cin >> currentNumber;
        result ^= currentNumber;
        N--;
    }
    return result;
}