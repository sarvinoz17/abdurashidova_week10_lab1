#include <iostream>
using namespace std;
bool strictlyEqual(const int list1[], const int list2[], int size) {
if (size<=0) {
    cout<<"Empty list"<<endl;
    return false;
}
for (int i=0; i < size; i++) {
    if (list1[i] != list2[i]) {
        return false;
    }
}
return true;
}
int main() {
    const int maxSize = 20;
    int list1[maxSize], list2[maxSize];
    int size;
    cout<<"Enter the size of the lists: "<< endl;
    cin >> size;
    if (size<=0 || size>maxSize) {
        cout<<"Invalid size"<<endl;
        return 0;
    }
    cout<<"Enter the elements of the list 1: "<<endl;
    for (int i=0; i < size; i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin >> list1[i];
    }
    cout<<"Enter the numbers of the list 2: "<<endl;
    for (int i=0; i < size; i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin >> list2[i];
    }
    bool isIdentical = strictlyEqual(list1, list2, size);
    if (isIdentical) {
        cout<<"Yes"<<endl;
    }else {
        cout<<"No"<<endl;
    }
    return 0;
}