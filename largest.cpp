#include<iostream>
using namespace std;

int main() {
    int a,b,c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a > b && a > c) {
        cout << "Largest: " << a << endl;
    } else if (b > a && b > c) {
        cout << "Largest: " << b << endl;
    } else if( c > a && c > b ) {
        cout << "Largest: " << c << endl;
    }
    else if (a == b && b == c)
    {
        cout << "All are equal: " << a << endl;
    }
    else {
        cout << "There is no unique largest number." << endl;
    }
    

    return 0;
}