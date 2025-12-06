#include <iostream>
#include <string>

using namespace std;

struct strCalcul {
	char Sum = '+';
	char Sub = '-';
	char Mult = '*';
	char Div = '/';
};

int Read_Num(string Message) {
	
	int Number;


		cout << Message;
		cin >> Number;
	

	return Number;
}

int Read_Op() {
	
	char OT;

	cout << "Enter an Operator please( +  -  *  / ): " << endl;
	cin >> OT;

	return OT;

}


int Calculate_Op(int Number1, int Number2, char OT) {

	strCalcul cOT;

	if (OT == cOT.Sum) {
		return Number1 += Number2;
	}
	else if (OT == cOT.Sub) {
		return Number1 -= Number2;
	}
	else if (OT == cOT.Mult) {
		return Number1 *= Number2;
	}
	else if (OT == cOT.Div) {
		if (Number1 == 0) {
			cout << "Entery Invalid";
		}
		else {
			return Number1 /= Number2;
		}
	}
	else {
		cout << "Entery Invalid";
	}

}




int main() {
	
	
	
	int Number1 = Read_Num("Enter a First Number, Please!:    ");
	int Number2 = Read_Num("Enter a Second Number, Please!:   ");
	
	char Op = Read_Op();

	cout << "Result = " <<  Calculate_Op(Number1, Number2, Op);


}