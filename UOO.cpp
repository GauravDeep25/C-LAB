#include<iostream>
using namespace std;

class ABC{
    int x;
    public:

    ABC(int a){
        x = a;
    }

    void operator++();
    ABC operator++(int);
    void show(){
        cout<<x<<endl;
    }
};
void ABC::operator++(){
    ++x;
}
ABC ABC::operator++(int){
    x++;
    return *this;
};

int main(){
    ABC O1(5), O2(6);
    cout<<"Before Increment: ";
    O1.show();
    O2.show();
    cout<<"After Increment: ";
    ++O1;
    O1.show();
    O2 = O2++;
    O2.show();
    return 0;
}