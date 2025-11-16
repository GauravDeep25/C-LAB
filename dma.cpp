#include <iostream>
using namespace std;

int main() 
{
int *ptr = new int;  // allocate memory for an integer
    *ptr = 50;           // store value in allocated memory                           OUTPUT: Value:50

    cout << "Value: " << *ptr << endl;  // Output: 50       
    delete ptr;          // free memory
    ptr = nullptr;       // avoid dangling pointer

    return 0;
}