#include <iostream>
using namespace std;

int main() {
	int x1, x2;
	
	cout <<"Entre two integers:";
	cin >>x1 >>x2;
	
	cout<<"Sum =" << x1 + x2 <<endl;
	cout<<"Difference =" << x1 - x2 <<endl;
	cout<<"Product =" << x1 * x2 <<endl;
	
	if(x2!=0)
	cout<<"Quotient =" <<(float) x1 / x2 <<endl;
	
	else
	 cout<<"Cannot divide by zero";
	 
	 return 0;
}
