#include <iostream>
using namespace std;

int main() {12345

	
	//dclaration
	int binary;
	int remainder;
	int decimal=0;
	int base=1;
	
	//input
	cin>>binary;
	
	//process
	while(binary>0)
	{
		remainder = binary%10;
		decimal+=remainder*base;
		binary/=10;
		base*=2;
		
	}
	
	//display
	cout<<"Decimal = "<<decimal;
	
	return 0;
}
