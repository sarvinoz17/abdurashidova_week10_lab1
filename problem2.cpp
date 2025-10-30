#include <iostream>
using namespace std;
float findAverage(int n) {
    int num;
    float sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> num;
        sum += num;}
    return sum / n;}

int main() {
    int n;
    cin >> n;
    cout << findAverage(n);

    return 0;
}