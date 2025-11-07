#include <iostream>
using namespace std;

int main()
{
	int yearOfBirth = 2001;
	char gender = 'm';
	bool isOlderThan18 = true;
	float averageGrade = 9.5;	
	double balance = 45678945856;

	cout << "Size of int is " << sizeof(int) << " bytes\n";
	//-1,-2,-3,....,-2147483648
	cout << "Int min values is " << INT_MIN << endl;
	//+1,+2,+3,....,+2147483647
	cout << "Int max value is " << INT_MAX << endl;

	cout << "Size of unsigned int is " << sizeof(unsigned int) << "bytes\n";
	cout << "UInt max value is " << UINT_MAX << endl;
	cout << "Size of bool is " << sizeof(bool) << " bytes\n";
	cout << "Size of char is " << sizeof(char) << " bytes\n";
	cout << "Size of float is " << sizeof(float) << " bytes\n";
	cout << "Size of double is " << sizeof(double) << " bytes\n";


	cin.get(); 

}

