#include <iostream>
using namespace std;
class Demo
{
	public:	
		static int ABC;
};

int Demo :: ABC =10;
int main()
{

	cout<<"\n Value of ABC: "<<Demo::ABC<<endl;
	return 0;
}