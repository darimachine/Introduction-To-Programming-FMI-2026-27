#include <iostream>
using namespace std;
int countOfOnes(unsigned N);
bool isPowerOfTwo(unsigned N);

int main() {
    unsigned N;
    cin >> N;
    cout << "Ones: " << countOfOnes(N) << endl;
    cout << "Power of two: " << (isPowerOfTwo(N) ? "Yes" : "No") << endl;
    return 0;
}

int countOfOnes(unsigned N) {
    int result = 0;
    unsigned mask = 1u;
    while (N) {
        if (N & mask) {
            result += 1;
        }
        N >>= 1;
    }
    return result;
}

bool isPowerOfTwo(unsigned N) {
    unsigned mask = 1u;
    if (!(N & mask) && countOfOnes(N) == 1) {
        return 1;
    }
    return 0;

}
