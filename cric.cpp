#include<iostream>
#include<string.h>

using namespace std;

struct cricket{

    public:
        string f_name, l_name, team_name;
        float avg;

    void read(){
        cout << "Enter First Name: ";
        cin >> f_name;
        cout << "Enter Last Name: ";
        cin >> l_name;
        cout << "Enter Team Name: ";
        cin >> team_name;
        cout << "Enter Batting Average: ";
        cin >> avg;
    }

    void display(){
        cout << "Player Name: " << f_name << " " << l_name << endl;
        cout << "Team Name: " << team_name << endl;
        cout << "Batting Average: " << avg << endl;
    }

};

int main()
{

    cricket c[50];
    int n, i;
    
    cout<<"Enter the number of players: "<<endl;
    cin >> n;

    for(i=0; i<n; i++){
        cout << "Enter details for player " << i+1 << ":" << endl;
        c[i].read();
    }

    cout << "Player Details:" << endl;
    for(i=0; i<n; i++){
        c[i].display();
    }

    return 0;
}