#include <iostream>
#include <string>


using namespace std;



float ReaDPositiveNumber(string Message) {

	float Number = 0;
	do {
		cout << Message;
		cin >> Number;


	} while (Number <= 0);

	return Number;
}

float HoursToDays(float NumberOfHours) {

	return (float)NumberOfHours / 24;

}


float HoursToWeeks(float NumberOfHours) {

	return (float)NumberOfHours / 24 / 7;

}

float DaysToWeeks(float NumberOfDays) {

	return (float)NumberOfDays / 7;

}


int main() {
	float Number_of_Hours = ReaDPositiveNumber("Please Enter Number of Hours");
	float Number_of_Days = HoursToDays(Number_of_Hours);
	float Number_of_Weeks = DaysToWeeks(Number_of_Days);

	cout << "Total of Hours: " << Number_of_Hours << endl;
	cout << "Total of Days: " << Number_of_Days << endl; 
	cout << "Total of Weeks: " << HoursToWeeks(Number_of_Hours) << endl;

	return 0;

}