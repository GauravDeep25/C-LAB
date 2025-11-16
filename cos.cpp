#include <iostream>
using namespace std;

void compute (int a, float y)
{  
	cout<<"\n The result is: "<<(a*y);
}

void compute (float x, int b)
{ 
	cout<<"\n The result is: "<<(x+b);
}
int main ()
{    	
	int a, b;   
    float x, y; 

	cout<<"\n Enter an integer and a decimal value:  \n";    
	cin>>a>>y;

    cout<<"\n Enter a Decimal value and an integer:  \n";
    cin>>x>>b;

	compute (a, y);
	compute (x, b);

	return 0;
}