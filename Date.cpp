#include<iostream>
#include<string>
using namespace std;

struct Date{
    int day;
    int month;
    int year;
};

void readDate(Date &d){
    cout<<"Enter day: ";
    cin>>d.day;
    cout<<"Enter month: ";
    cin>>d.month;
    cout<<"Enter year: ";
    cin>>d.year;
}

void validate(const Date &d){
    switch(d.month){
        case 1: cout<<"January "<<d.day<<" "<<d.year<<endl; break;
        case 2: cout<<"February "<<d.day<<" "<<d.year<<endl; break;
        case 3: cout<<"March "<<d.day<<" "<<d.year<<endl; break;
        case 4: cout<<"April "<<d.day<<" "<<d.year<<endl; break;
        case 5: cout<<"May "<<d.day<<" "<<d.year<<endl; break;
        case 6: cout<<"June "<<d.day<<" "<<d.year<<endl; break;
        case 7: cout<<"July "<<d.day<<" "<<d.year<<endl; break;
        case 8: cout<<"August "<<d.day<<" "<<d.year<<endl; break;
        case 9: cout<<"September "<<d.day<<" "<<d.year<<endl; break;
        case 10: cout<<"October "<<d.day<<" "<<d.year<<endl; break;
        case 11: cout<<"November "<<d.day<<" "<<d.year<<endl; break;
        case 12: cout<<"December "<<d.day<<" "<<d.year<<endl; break;
        default: cout<<"The entered month is invalid."<<endl; break;
    }
}

int main(){
    Date d;
    readDate(d);
    cout<<"\nThe validated date is: ";
    validate(d);
    return 0;
}