#include<iostream>
using namespace std;

int main() {
    int num,rem;
    cout << "Enter a number: ";
    cin >> num;
    rem = num % 2;
    if (rem == 0) {
        cout << "Even" << endl;
    } else {
        cout << "Odd" << endl;
    }
    return 0;
}