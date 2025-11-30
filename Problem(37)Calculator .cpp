#include <iostream>
#include <string>

using namespace std;

enum enOperationType { Sum = '+', Sub = '-', Mult = '*', Div = '/' };

float ReadNumber(string Message) {
	float Number = 0;

	cout << Message << endl;
	cin >> Number;

	return Number;
}

enOperationType ReadOpType() {

	char OT = '+';

	cout << "Please enter Opertion Type (|+| |-| |*| |/| )" << endl;
	cin >> OT;

	return (enOperationType)OT;


}

float Calculate(float Number1, float Number2, enOperationType OT) {

	switch (OT) {
	case enOperationType::Sum:
		return Number1 += Number2;
	case enOperationType::Sub:
		return Number1 -= Number2;
	case enOperationType::Mult:
		return Number1 *= Number2;
	case enOperationType::Div:
		if (Number1 == 0) {
			cout << "Entry invalid";
		}
		else {
			return Number1 /= Number2;
		}
	default:
		return Number1 += Number2;
	}


}

int main() {
	float Number1 = ReadNumber("Enter your First Number, Please!: ");
	float Number2 = ReadNumber("Enter your Last Number, Please!: ");

	enOperationType OT = ReadOpType();

	cout << endl  << "Result = " << Calculate(Number1, Number2, OT) << flush;


}