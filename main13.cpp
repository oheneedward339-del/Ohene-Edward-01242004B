#include <iostream>
using namespace std;

int main() {
	
	//declation
	int x;
	int y;
	cout<<"Entre x: ";
	cin>>x;
	cout<<"Entre y: ";
	cin>>y;
	
	//process
	x=x^y;
	y=x^y;
	x=x^y;
	
	//display
	cout<<"x="<<x<<endl;
	cout<<"y="<<y<<endl;
	
	return 0;
	
}
