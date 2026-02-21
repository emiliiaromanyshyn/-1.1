//Header.h
#pragma once 
#include <string> 

using namespace std; 

class IntPower {
private:
	double first;
	int second;
public:
	double GetFirst() const { return first; }
	int Getsecond() const { return second; }
	bool SetFirst (double value);
	bool SetSecond (int value);

	bool Init(double, int);
	void Read();
	void Display() const;

	double power() const;
};


