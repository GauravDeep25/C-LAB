#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the size of the array: ";
    cin >> n;

    int *arr = new int[n];

    
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1; 
    }

    
    cout << "Array elements are: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    
    delete[] arr;
    arr = nullptr;

    return 0;
}