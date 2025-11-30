#include <iostream>
#include <string>


using namespace std;


int ReadPositiveNumber(string Message){
	int Number;
	do {
		cout << Message << endl;
		cin >> Number;
	} while (Number <= 0);
		
	
	return Number;
}

int TotalBillAfterServiceAndTax(float Totalbill) {
	Totalbill = Totalbill * 1.1;
	Totalbill = Totalbill * 1.16;//service Tax

	return Totalbill;
}



int main() {

	float Totalbill = ReadPositiveNumber("Please Enter Total Bill.. : ");

	cout << endl;

	cout << "Total Bill = " << Totalbill << endl;
	cout << "Total Bill After Service Fee and Sales Tax = " << TotalBillAfterServiceAndTax(Totalbill) << endl;


	return 0;


}