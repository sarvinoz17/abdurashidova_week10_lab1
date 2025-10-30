#include <iostream>
using namespace std;

int main() {
    int num_vars;
    cout << "Enter the number of variables: ";
    cin >> num_vars;

    int arr[num_vars];
    cout << "Enter " << num_vars << " integers: ";
    for (int i = 0; i < num_vars; i++) {
        cin >> arr[i];
    }

    int temp;
    for (int i = 0; i < num_vars - 1; i++) {
        for (int j = i + 1; j < num_vars; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    for (int i = 0; i < num_vars; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}