#include <iostream>
using namespace std;

class Example {
    int a, b;
public:
    Example(int x, int y) {
        a = x;
        b = y;
    }
    void display() {
        cout << "a: " << a << ", b: " << b << endl;
    }
};

int main() {
    Example obj(10, 20);
    obj.display();
    return 0;
}