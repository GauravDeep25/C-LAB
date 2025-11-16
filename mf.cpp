#include<iostream>
#include<string.h>

using namespace std;

class out{
    public:
    void display(){
        cout<<"This is a display function"<<endl;
    }
};

int main() {
    out obj;
    obj.display();
    return 0;
}