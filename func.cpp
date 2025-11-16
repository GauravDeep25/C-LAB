#include<iostream>

using namespace std;

class square{
    public:
    float side,a;

    void in(float);
    float area(float);
    void display(void);
};

void square::in(float s) {
    side = s;
}

float square::area(float s) {
    a = side * side;
    return a;
}

void square::display(void) {
    cout << "Side: " << side << endl;
    cout << "Area: " << area(side) << endl;
}

int main() {

    float m;
    cout << "Enter side of square: ";
    cin >> m;

    square s;
    s.in(m);
    s.display();
    
    return 0;
}