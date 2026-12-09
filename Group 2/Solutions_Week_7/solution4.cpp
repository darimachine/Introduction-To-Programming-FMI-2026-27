#include <iostream>
using namespace std;

void readInput(unsigned& N);
void binaryValue(unsigned N);

int main() {
    unsigned N;
    readInput(N);

    binaryValue(N);

    return 0;
}

void readInput(unsigned& N) {
    cin >> N;
}

void binaryValue(unsigned N) {
    if (N == 0) {
        cout << 0;
        return;
    }
    int binary_size = 0;
    unsigned temp = N;

    while (temp) {
        temp >>= 1;
        binary_size++;
    }

    for (int i = binary_size-1; i >= 0; i--) {
        cout << ((N >> i) & 1);
    }
}