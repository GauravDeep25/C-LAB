#include<iostream>
#include<string.h>

using namespace std;

class EMPLOYEE {
    public:

        int Employee_No;
        string Employee_Name;
        float IT, gs, Net_Sal, da = 0.52, it = 0.30, basic;

    void read(){
        cout << "Enter Employee Number: ";
        cin >> Employee_No;
        cout << "Enter Employee Name: ";
        cin >> Employee_Name;
        cout << "Enter basic Salary: ";
        cin >> basic;
    }

    void calculate(){
        gs = basic + (da*basic);
        IT = basic * it;
        Net_Sal = gs - IT;
    }

    void display(){
        cout << "Employee Number: " << Employee_No << endl;
        cout << "Employee Name: " << Employee_Name << endl;
        cout << "Basic Salary: " << basic << endl;
        cout << "Gross Salary: " << gs << endl;
        cout << "Income Tax: " << IT << endl;
        cout << "Net Salary: " << Net_Sal << endl;
    }

};

int main(){
    int n,i;

    cout<<"Enter the number of Employees: "<<endl;
    cin>> n;

    EMPLOYEE em[n];

    cout<<"Enter the details of the Employees: "<<endl;
    for(i=0;i<n;i++){
        em[i].read();
    }

    cout<<"Employee Details: "<<endl;
    for(i=0;i<n;i++){
        em[i].calculate();
        em[i].display();
    }

    return 0;
}