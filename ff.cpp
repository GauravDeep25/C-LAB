#include <iostream>
using namespace std;

class DB; // Forward declaration

class DM {
    float meters;
    float centimeters;
public:
    DM(float m=0, float cm=0) {
        meters = m;
        centimeters = cm;
    }

    void input() {
        cout << "Enter distance in meters and centimeters: ";
        cin >> meters >> centimeters;
    }

    void display() {
        cout << meters << " meters " << centimeters << " centimeters" << endl;
    }

    friend void add(DM, DB);
};

class DB {
    float feet;
    float inches;
public:
    DB(float f=0, float in=0) {
        feet = f;
        inches = in;
    }

    void input() {
        cout << "Enter distance in feet and inches: ";
        cin >> feet >> inches;
    }

    void display() {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    friend void add(DM, DB);
};

// Friend function: adds DM + DB and shows result as per user choice
void add(DM d1, DB d2) {
    // Conversion constants
    const float CM_PER_M = 100;
    const float CM_PER_FT = 30.48;
    const float CM_PER_IN = 2.54;

    // Convert DM to centimeters
    float dm_cm = d1.meters * CM_PER_M + d1.centimeters;

    // Convert DB to centimeters
    float db_cm = (d2.feet * CM_PER_FT) + (d2.inches * CM_PER_IN);

    // Total in centimeters
    float total_cm = dm_cm + db_cm;

    // Ask user’s choice
    int choice;
    cout << "\nChoose output unit:\n1. Meters & Centimeters\n2. Feet & Inches\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        // Convert back to meters + centimeters
        int meters = int(total_cm / CM_PER_M);
        float centimeters = total_cm - (meters * CM_PER_M);

        DM result(meters, centimeters);
        cout << "\nResult in Meters & Centimeters: ";
        result.display();
    }
    else if (choice == 2) {
        // Convert to feet + inches
        float total_inches = total_cm / CM_PER_IN;
        int feet = int(total_inches / 12);
        float inches = total_inches - (feet * 12);

        DB result(feet, inches);
        cout << "\nResult in Feet & Inches: ";
        result.display();
    }
    else {
        cout << "Invalid choice!";
    }
}

int main() {
    DM d1;
    DB d2;

    // Input both distances
    d1.input();
    d2.input();

    cout << "\nFirst distance (DM): ";
    d1.display();

    cout << "Second distance (DB): ";
    d2.display();

    // Add and display result as per user’s choice
    add(d1, d2);

    return 0;
}
