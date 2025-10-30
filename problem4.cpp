#include <iostream>
using namespace std;

int indexOfLargestElement(double array[], int size) {
    int largestIndex = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] >= array[largestIndex]) {
            largestIndex = i; }
    }
    return largestIndex; }
int main() {
    const int SIZE = 15;
    double numbers[SIZE];
    cout << "Enter 15 numbers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> numbers[i]; }

    int index = indexOfLargestElement(numbers, SIZE);
    cout << "Index of the largest element: " << index << endl;

    return 0;
}