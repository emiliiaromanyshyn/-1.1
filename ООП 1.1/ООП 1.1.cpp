// ООП 1.1.cpp
#include <iostream>
#include "Header.h" 

using namespace std;

IntPower makeIntPower(double a, int b) {
	IntPower c;
	if (c.Init(a, b)) {
		return c;
	}
	else{
		cout << "Wrong arguments to Init!" << endl;
		exit(1);
	}
}
int main() {
	IntPower c;
	c.Read();
	c.Display();
	cout << "Result:" << c.power() << endl;
	
	cout << "Testing makeIntPower()" << endl;
	double base;
	int exponent;
	cout << "Enter the base:"; cin >> base;
	cout << "Enter the exponent:"; cin >> exponent;
	
	IntPower c2 = makeIntPower(base, exponent);
	c2.Display();
	cout << "Result:" << c2.power() << endl;
	return 0;
}
