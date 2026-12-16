#include <iostream>
using namespace std;

int binarySearch(const int arr[], size_t size, int target) {
    if (size == 0) {
        return -1;
    }

    // Изберете тип с отрицателни стойности(int, long long...), за да не стане случаят:
    // l = 0, r = 0 -> искаме да намалим r -> r underflow-ва и става
    // огромно число -> бъркаме в грешна памет и въртим безкрайно
    // (получава се, когато търсим елемент, по-малък от минималния в масива)
    long long left = 0, right = size - 1;
    int iterCounter = 0;

    while (left <= right) {
        // iterCounter++; // следим брой итерации
        int mid = left + (right - left) / 2;
        int currentElement = arr[mid];

        if (currentElement == target) {
            // cout << "BS Iterations: " << iterCounter << endl;
            return mid;
        }
        else if (currentElement > target) {
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }

    // cout << "BS Iterations: " << ++iterCounter << endl;
    return -1;
}

int linearSearch(const int arr[], size_t size, int target) {
    if (size == 0) {
        return -1;
    }

    for (size_t i = 0; i < size; i++)
    {
        if (arr[i] == target) {
            // cout << "LS Iterations: " << i + 1 << endl;
            return i;
        }
    }
    
    // cout << "LS Iterations: " << size << endl;

    return -1;
}

int main() {
    constexpr size_t SIZE = 30; // BS - [1; 15], LS - [1; 100000], ако размерът не е 30, а 100 000
    int arr[SIZE] = {
        2, 6, 9, 10, 14, 18, 19, 19, 23, 29,
        34, 39, 39, 45, 49, 54, 58, 64, 65, 67,
        68, 72, 74, 74, 76, 77, 90, 95, 96, 98
    };

    int target = 1;
    int bsIndex = binarySearch(arr, SIZE, target);
    int lsIndex = linearSearch(arr, SIZE, target);
    cout << bsIndex;
}
