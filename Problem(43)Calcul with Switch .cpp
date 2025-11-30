#include <iostream>
#include <string>

using namespace std;


float Read_Num(string Message) {

	float Number;


	cout << Message << endl;
	cin >> Number;


	return Number;
}


char Read_Op() {

	char OT;

	cout << "Enter an Operator please( +  -  *  / ): " << flush;
	cin >> OT;

	return OT;

}


float Calculate_Op(float Number1, float Number2, char OT) {
		

	switch (OT)
	{
	case '+':
		return Number1 += Number2;
	case '-':
		return Number1 -= Number2;
	case '*':
		return Number1 *= Number2;
	case '/':
		return Number1 /= Number2;

	default:
		cout << "Invalid Operator";
		return OT;
	}


}

int main() {

		float Number1 = Read_Num("Enter a First Number, Please!:    ");
		float Number2 = Read_Num("Enter a Second Number, Please!:   ");

		char Op = Read_Op();
		

		cout << "Result = " << Calculate_Op(Number1, Number2, Op);

		return 0;

}
