#include <iostream>
using namespace std;

int main()
{
    // Declaration
    string binary;
    int decimal = 0;
    int i;

    // Input
    cout << "Enter Binary Number: ";
    cin >> binary;

    // Process
    for(i = 0; i < binary.size(); i++)
    {
        decimal = decimal * 2 + (binary[i] - '0');
    }

    // Display
    cout << "Decimal = " << dec << decimal << endl;
    cout << "Hexadecimal = " << hex << decimal << endl;
    cout << "Octal = " << oct << decimal << endl;

    return 0;
}
