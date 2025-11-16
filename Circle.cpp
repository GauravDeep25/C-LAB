#include<iostream>
using namespace std;

class Circle{
    public:
        float radius;
        const float pi = 3.14;
        void readRadius(){
            cout<<"Enter radius of circle: ";
            cin>>radius;
        }
        float area(){
            return pi*radius*radius;
        }
        void display(){
            cout<<"Area of circle is: "<<area()<<endl;
        }
};

int main(){
    Circle c;
    c.readRadius();
    c.display();
    return 0;
}