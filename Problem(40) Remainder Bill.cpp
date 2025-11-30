#include <iostream>
#include <string>


using namespace std;


int ReadPositiveNumber(string Message){
	int Number;

		cout << Message << endl;
		cin >> Number;
	
	
	return Number;
}

int CalculateRemainder(float Totalbill, float TotalCashPaid) {
	
	return TotalCashPaid - Totalbill;

}



int main() {

	float Totalbill = ReadPositiveNumber("Please Enter Total Bill.. : ");
	float Totalcashbill = ReadPositiveNumber("please Enter total cash paid..  : ");

	cout << endl;

	cout << "Total Bill = " << Totalbill << endl;
	cout << "Total Cash Paid = " << Totalcashbill << endl;

	cout << "*************************************\n";
	cout << "Remainder = " << CalculateRemainder(Totalbill, Totalcashbill) << endl;

	return 0;


}