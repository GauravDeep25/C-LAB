#include<iostream>

using namespace std;

class Student{
    public:
        string usn, name;
        int marks[3];

        void read(){
            cout << "Enter the USN: ";
            cin >> usn;
            cout << "Enter Name: ";
            cin >> name;
            for(int i=0; i<3; i++){
                cout << "Enter the Marks for Subject " << i+1 << ": ";
                cin >> marks[i];
            }
        }

        double calc(){
            int min = marks[0];
            for(int i=1; i<3; i++){
                if(marks[i] < min)
                    min = marks[i];
            }
            return (marks[0]+marks[1]+marks[2]-min)/2.0;
        }

        void display(){
            cout << "USN: " << usn << endl;
            cout << "Name: " << name << endl;
            cout << "Average (Best of 2): " << calc() << endl << endl;
        }
};

int main(){
    cout<<"Enter the number of students out of 10: ";
    int n;
    cin >> n;
    Student s[10];
    for(int i=0; i<n; i++){
        cout << "Entering details for student " << i+1 << ":" << endl;
        s[i].read();
        s[i].calc();
    }
    cout << "Displaying student details:" << endl;
    for(int i=0; i<n; i++){
        s[i].display();
    }
    return 0;
}
