#include <iostream>
using namespace std;

const int LOWER_BOUND_SET = 0;
const int UPPER_BOUND_SET = 31;

const int LOWER_BOUND_ELEMENT = 0;
const int UPPER_BOUND_ELEMENT = 30;

bool validateSet(int setSize);
bool validateElement(int element);
void printSet(int mask);

int main() {
    int sizeOfSetA, sizeOfSetB;
    int maskA = 0, maskB = 0;

    cin >> sizeOfSetA;
    if (!validateSet(sizeOfSetA)) {
        return 1;
    }

    for (int i = 0; i < sizeOfSetA; i++) {
        int currentElement;
        cin >> currentElement;

        if (!validateElement(currentElement)) {
            return 1;
        }

        maskA |= (1 << currentElement);
    }

    cin >> sizeOfSetB;
    if (!validateSet(sizeOfSetB)) {
        return 1;
    }

    for (int i = 0; i < sizeOfSetB; i++) {
        int currentElement;
        cin >> currentElement;

        if (!validateElement(currentElement)) {
            return 1;
        }

        maskB |= (1 << currentElement);
    }

    cout << "Mask A: " << maskA << endl;
    cout << "Mask B: " << maskB << endl;

    cout << "Union: ";
    printSet(maskA | maskB);
    cout << endl;

    cout << "Intersection: ";
    printSet(maskA & maskB);
    cout << endl;

    cout << "Difference: ";
    printSet(maskA & ~maskB);
    cout << endl;

    cout << "Symmetric difference: ";
    printSet(maskA ^ maskB);
    cout << endl;

    return 0;
}

bool validateSet(int setSize) {
    return setSize >= LOWER_BOUND_SET && setSize <= UPPER_BOUND_SET;
}

bool validateElement(int element) {
    return element >= LOWER_BOUND_ELEMENT && element <= UPPER_BOUND_ELEMENT;
}

void printSet(int mask) {
    if (mask == 0) {
        cout << "{}";
        return;
    }

    for (int element = 0; element <= UPPER_BOUND_ELEMENT; element++) {
        if (mask & (1 << element)) {
            cout << element << " ";
        }
    }
}