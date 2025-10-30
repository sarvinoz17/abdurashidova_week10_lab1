#include <iostream>
using namespace std;

int main() {
int n, number, sum = 0;
cout << "How many numbers do you want to add?: ";
cin >> n;
cout << "Enter numbers: ";
for (int i = 1; i <= n; i++) {
    cin >> number; }
cout << "Sum =  " << sum << endl;
return 0;
}