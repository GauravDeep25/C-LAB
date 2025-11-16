#include <iostream>
using namespace std;

class STUDENT {
protected:
    int roll_no;
    int reg_no;
public:
    void get_number() {
        cout << "Enter Roll Number: ";
        cin >> roll_no;
        cout << "Enter Registration Number: ";
        cin >> reg_no;
    }

    void put_number() {
        cout << "Roll Number: " << roll_no << endl;
        cout << "Registration Number: " << reg_no << endl;
    }
};

class TEST : public STUDENT {
protected:
    float part1, part2;
public:
    void get_number() {
        STUDENT::get_number();
        cout << "Enter marks for Part 1: ";
        cin >> part1;
        cout << "Enter marks for Part 2: ";
        cin >> part2;
    }

    void put_number() {
        STUDENT::put_number();
        cout << "Marks obtained:" << endl;
        cout << "Part 1: " << part1 << endl;
        cout << "Part 2: " << part2 << endl;
    }
};

class SPORTS:public STUDENT {
protected:
    float score;
public:
    void get_number() {
        cout << "Enter score: ";
        cin >> score;
    }

    void put_number() {
        cout << "Score: " << score << endl;
    }
};

class RESULT : public TEST, public SPORTS {
    float total;
public:
    void display() {
        total = part1 + part2 + score;
        TEST::put_number();
        SPORTS::put_number();
        cout << "Total Marks: " << total << endl;
    }
};

int main() {
    RESULT student1;

    cout << "Enter student details:\n";
    student1.TEST::get_number();
    student1.SPORTS::get_number();

    student1.display();

    return 0;
}
