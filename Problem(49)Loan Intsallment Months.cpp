#include <iostream>
#include <string>



using namespace std;

float ReadNumber(string Message) {
	int Number = 0;
	
	do {
		
		cout << Message;
		cin >> Number;

	} while (Number <= 0);

	return Number;
};



float TotalMonths(float LoanAmount, float MonthlyInstallment) {

	return (float)LoanAmount / MonthlyInstallment;


};

int main() {
	float LoanAmount = ReadNumber("Please Enter Loan Amount?");
	float MonthlyInstallment = ReadNumber("PLease Enter Monthly Installment");

	cout << "\nTotal Months to pay = " << TotalMonths(LoanAmount, MonthlyInstallment);

	return 0;
}