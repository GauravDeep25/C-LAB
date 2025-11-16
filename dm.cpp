#include <iostream>
#include<string.h>

using namespace std;

class student{

    public:
    string name = "";
    int reg = 0;

};

int main() {
    student one;
    cout<<"Enter name: "<<endl;
    cin>>one.name;
    cout<<"Enter registration number: "<<endl;
    cin>>one.reg;

    cout<<"Name: "<<one.name<<endl;
    cout<<"Registration Number: "<<one.reg<<endl;

    return 0;
}