#include<iostream>
using namespace std;

class ABC{
    int x;
    public:
    ABC(int a){
        x = a;
    }
    ABC operator-();
    void show(){
        cout<<x<<endl;
    }
};

ABC ABC::operator-(){
    x--;
    return *this;
};
int main(){
    ABC O1(5);
    O1 = -O1;
    O1.show();
    return 0;
}