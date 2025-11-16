#include<iostream>

using namespace std;

class Cube{
        int side;
        public:
        Cube(){
                side = 5;
        }
        void display(){
                cout<<"Side: "<<side<<endl;
                cout<<"Cube: "<<side*side*side<<endl;
        }
};

int main(){
        Cube c;
        c.display();
        return 0;
}