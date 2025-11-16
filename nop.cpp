#include <iostream>    
using namespace std;  

void add(int a,int b)
{      	
	int result=a+b;
        	cout<<"\n Addition of 2 no.: "<< result;      
}      

void add(int a,int b,int c)      
{      
        	int result=a*b*c;
        	 cout<<"\n Product of 3 no.: \n"<< result;
}  
 int main() 
{    
    	int a, b, c;

	cout<<"Enter any three number: ";
	cin>>a>>b>>c;
	
	add( a, b );
	
	add( a, b, c );
	
	return 0;    
} 