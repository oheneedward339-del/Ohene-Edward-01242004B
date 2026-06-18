#include <iostream>
using namespace std;

int main() {
	
	//delaration
	float a;
	float b;
	float largest;
	cout<<"Entre a: ";
	cin>>a;
	cout<<"Entre b: ";
	cin>>b;
	
	//process
	largest = (a>b)?a:b;
	
	//display
	cout<<"The largest of the floating point is: "<<largest;
	
	return 0;
}
