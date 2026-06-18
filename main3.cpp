#include <iostream>
using namespace std;

int main() {
	
	//declaration
	int x;
	int y;
	int z;
	
	cout <<"Entre x: ";
	cin >> x;
	
	cout <<"Entre y: ";
	cin >> y;
	
	cout <<"Entre z: ";
	cin >> z;
	
	//process
	if(x==y && y==z)
	cout <<"Equal";
	
	else
	cout<<"Not equal";
	
	//display
	cout <<"The comparison between x, y, z ";
	
	return 0;
}
