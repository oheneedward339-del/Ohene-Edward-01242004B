#include <iostream>
using namespace std;

int main() {
	
	//declaration
	int number1;
	int number2;
	int larger;
	
	//input
	cout <<"Entre first number: ";
	cin >>number1;
	cout<<"Entre second number: ";
	cin>>number2;
	
	//process
	larger = (number1 > number2)? number1:number2;
	
	//display
	cout <<"Larger="<<larger;
	
	return 0;
	
}
