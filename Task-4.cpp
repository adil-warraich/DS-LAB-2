#include <iostream>
#include <string>
using namespace std;

template <typename T>
int binarysearch(T arr[], int size, T key) {

    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

template <typename T>
void printSearchResult(int index, T key) {
    if (index != -1)
        cout << key << " found at index "
        << index << endl;
    else
        cout << key << " not found.\n";
}

int main() {

    int intArray[5] = { 11, 12, 22, 25, 64 };
    printSearchResult(binarysearch(intArray, 5, 22), 22);

    double floatArray[4] = { 0.57, 1.62, 2.71, 3.14 };
    printSearchResult(binarysearch(floatArray, 4, 2.71), 2.71);

    string stringArray[4] = { "apple", "banana", "grape", "orange" };
    printSearchResult(binarysearch(stringArray, 4, string("grape")), "grape");

    return 0;
}