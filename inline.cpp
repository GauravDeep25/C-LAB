#include<iostream>

using namespace std;

inline int add(int a, int b) {
    return a + b;
}

inline int sub(int a, int b) {
    return a - b;
}  

inline int cube(int a) {
    return a * a * a;
}

int main(){
    int x = 5, y = 10;

    cout << "The value of X and Y is: " << x << " and " << y << " respectively" << endl;
    cout << "Addition: " << add(x, y) << endl;
    cout << "Subtraction: " << sub(x, y) << endl;
    cout << "Cube of " << x << ": " << cube(x) << endl;

    return 0;
}