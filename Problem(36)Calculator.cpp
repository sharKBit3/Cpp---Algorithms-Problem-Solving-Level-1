#include <iostream>

using namespace std;


int ReadFN() {
	
	int FirstNumber;
	
	cout << "Enter your First Number, Please: " << endl;
	cin >> FirstNumber;

	return FirstNumber;

}
char ReadOp() {
	char Op;

	cout << "Enter your operator, Please: ( |+| |/| |-| |*|" << endl;
	cin >> Op;

	return Op;
}
int ReadLN() {
	int LastNumber;

	cout << "Enter your Last Number, Please: " << endl;
	cin >> LastNumber;

	return LastNumber;

}

void Calculs(int F, char Op ,int L) {
	

	if (Op == '+') {
		cout << F + L;
	}
	else if (Op == '-') {
		cout << F - L;
	}
	else if (Op == '*') {
		cout << F * L;
	}
	else if (Op == '/') {
		
		if (L == 0) {
			cout << "Error: Division by 0 is not allowed " << endl;
		}else{
			cout << F / L;
		}
	}else {
		cout << "Enter Invalid" << endl;
	}

	
}


int main() {
	
	int F = ReadFN();
	char Op = ReadOp();
	int L = ReadLN();

	Calculs(F,Op, L);
}