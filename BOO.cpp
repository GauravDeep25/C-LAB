#include<iostream>
using namespace std;

class Number{

    int value;
    public:
    Number(int v=0){
        value = v;
    }
    Number operator+(Number const &obj){
        Number result;
        result.value = value + obj.value;
        return result;
    }
    void display(){
        cout<<"Value: "<<value<<endl;
    }
};

int main(){
    Number Num1(10), Num2(20);
    Number result = Num1 + Num2;
    cout<<"First Number: ";
    Num1.display();
    cout<<"Second Number: ";
    Num2.display();
    cout<<"Result after addition: ";
    result.display();
    return 0;
}