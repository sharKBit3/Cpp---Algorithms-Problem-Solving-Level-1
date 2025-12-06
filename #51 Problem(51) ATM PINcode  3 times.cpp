#include <iostream>
#include <string>

using namespace std;

string ReadPINNumber() {
	string PIN;
	
		cout << "Enter your Password: " << endl;
		cin >> PIN;

	

	return PIN;
}

bool Login() {
	string PINCode;
	int Counter = 3;
	do {
		Counter--;

		PINCode = ReadPINNumber();
		
		if (PINCode == "1234") {


			return 1;


		}
		else {
			cout << "\n Incorrect PIN Code!" << endl;
			system("color 4F"); // red;
		}
	} while (Counter >= 1 && PINCode != "1234");


	return 0;
}


int main() {

	if (Login()) {
		system("color 2F");// green;
		cout << "Balance = " << 7500 << endl;
	}
	else {
		system("color 1f");
		cout << "\nYour card blocked call the bank for Support!" << endl;
	}

	system("pause > 0");

	return 0;

}