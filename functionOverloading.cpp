#include<iostream>

using namespace std;

class C_Power{
    public:
    int m,n;
    double x;

    int power(int m, int n=2){
        int result=1;
        for(int i=0;i<n;i++){
            result=result*m;
        }
        return result;
    }

    double power(double x, int n=2){
        double result=1;
        for(int i=0;i<n;i++){
            result=result*x;
        }
        return result;
    }

};

int main(){
    C_Power p;
    
    cout<<"Enter 1 to give integer base as input and 2 for decimal value"<<endl;
    int a;
    cin>>a;
    cout<<"Enter the power value in integer: ";
    cin>>p.n;
    if(a==1){
        cout<<"Enter the base value in integer: ";
        cin>>p.m;
        cout<<p.power(p.m,p.n)<<endl;
    }
    else{
        cout<<"Enter the base value in decimal: ";
        cin>>p.x;
        cout<<p.power(p.x,p.n)<<endl;
    }
    return 0;
}