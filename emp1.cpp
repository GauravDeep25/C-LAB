#include <iostream>

using namespace std;

class Employee {
private:
    string name;
    int employeeCode;
    double grossSalary;
public:
    void setData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter employee code: ";
        cin >> employeeCode;
        cout << "Enter gross salary: ";
        cin >> grossSalary;
    }
    void display(){
        cout << "Name: " << name << endl;
        cout << "Employee Code: " << employeeCode << endl;
        cout << "Gross Salary: " << grossSalary << endl;
    }
    double getGrossSalary(){
        return grossSalary;
    }
};

int main() {
    int n;
    cout<<"Enter the number of employees(at max 10): ";
    cin>>n;
    Employee em[10];

    cout << "Enter details for employees:\n";
    for (int i = 0; i < n; ++i) {
        cout << "\nEmployee " << i + 1 << ":\n";
        em[i].setData();
    }

    int max = 0, min = 0;
    for (int i = 1; i < n; ++i) {
        if (em[i].getGrossSalary() > em[max].getGrossSalary())
            max = i;
        if (em[i].getGrossSalary() < em[min].getGrossSalary())
            min = i;
    }

    cout << "\nEmployee with Highest Gross Salary:\n";
    em[max].display();

    cout << "\nEmployee with Lowest Gross Salary:\n";
    em[min].display();

    return 0;
}
