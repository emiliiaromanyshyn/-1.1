//Source.cpp
#include "Header.h" 
#include <iostream> 
#include <cmath> 
using namespace std;

bool IntPower::SetFirst(double value) {
	if (value != 0) {
		first = value;
		return true;
	}
	else
	{
		return false;
	}
}
bool IntPower::SetSecond(int value) {
	second = value;
	return true;
}
bool IntPower::Init(double a, int b) {
	if (SetFirst(a))
	{
		second = b;
		return true;
	}
	return false;
}
void IntPower::Read() {
	double a;
	int b;
	do {
		cout << "Enter the base:";
		cin >> a;
		cout << "Enter the exponent:";
		cin >> b;
	} while (!Init(a, b));
}
void IntPower::Display() const {
	cout << "Base:" << first << endl;
	cout << "Exponent:" << second << endl;
}

double IntPower::power() const {
	return pow(first, second);
}
