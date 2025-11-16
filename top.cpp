#include <iostream>
using namespace std;

void compute (float a, float b)
{  
	cout<<"\n The result is: "<<(a*b);
}

void compute (int a, int b)
{ 
	cout<<"\n The result is: "<<(a+b);
}
int main ()
{    	
	int a, b;   
    float x, y; 

	cout<<"\n Enter any 2 integers:  \n";    
	cin>>a>>b;

    cout<<"\n Enter any 2 Decimal values:  \n";
    cin>>x>>y;

	compute (a, b);
	compute (x, y);

	return 0;
}