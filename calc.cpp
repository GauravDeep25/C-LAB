#include<iostream>
using namespace std;

int main() {
    int a, b, res;

    cout<<"Enter two numbers: ";
    cin >> a >> b;

    cout<< "Enter 1 for addition, 2 for subtraction, 3 for multiplication, 4 for division: ";
    int c;
    cin >> c;
    switch(c) {
        case 1:
            res = a + b;
            cout << "Result: " << res << endl;
            break;
        case 2:
            res = a - b;
            cout << "Result: " << res << endl;
            break;
        case 3:
            res = a * b;
            cout << "Result: " << res << endl;
            break;
        case 4:
            if (b != 0) {
                res = a / b;
                cout << "Result: " << res << endl;
            } else {
                cout << "Error: Division by zero." << endl;
            }
            break;
        default:
            cout << "Invalid operation selected." << endl;
    }

    return 0;
}