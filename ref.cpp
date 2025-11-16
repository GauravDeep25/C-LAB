#include <iostream>
using namespace std;

int main()
 {
    int a = 10;
    int &ref = a;   // ref is a reference variable to a

    cout << "a = " << a << endl;     // Output: 10
    cout << "ref = " << ref << endl; // Output: 10

    ref = 20; // modifies 'a' 
    cout << "a = " << a << endl;     // Output: 20
    return 0;
}