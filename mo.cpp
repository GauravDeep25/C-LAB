#include<iostream>
using namespace std;

class Student {
    public:
        string name;
        int roll;
        void input(string n, int r) {
            name = n;
            roll = r;
        }
        void display() {
            cout << "Name: " << name << ", Roll no.: " << roll << endl;
        }
};

int main() {
    Student s1, s2;

    s1.input("Alice", 1);
    s2.input("Bob", 2);

    s1.display();
    s2.display();

    return 0;
}