#include <iostream>
using namespace std;

class Convert {
protected:
    double val1, val2;
public:
    void getinit(double v) {
        val1 = v;
    }
    double getinit() {
        return val1;
    }
    double getConvert() {
        return val2;
    }
    virtual void compute() = 0;
};

class Lit_To_Gal : public Convert {
public:
    void compute() {
        val2 = val1 * 0.264172;
    }
};

class Far_Ro_Cel : public Convert {
public:
    void compute() {
        val2 = (val1 - 32) * 5.0 / 9.0;
    }
};

int main() {
    Lit_To_Gal L;
    Far_Ro_Cel F;
    double liters, fahrenheit;

    cout << "Enter value in liters: ";
    cin >> liters;
    L.getinit(liters);
    L.compute();
    cout << liters << " liters = " << L.getConvert() << " gallons\n";

    cout << "\nEnter temperature in Fahrenheit: ";
    cin >> fahrenheit;
    F.getinit(fahrenheit);
    F.compute();
    cout << fahrenheit << " Fahrenheit = " << F.getConvert() << " Celsius\n";

    return 0;
}
