#include <iostream>
#include <string>


using namespace std;


enum enDayOfWeek {  Sun = 1, Mon= 2, Tue = 3, Wed = 4, Thu = 5, Fri = 6, Sat = 7};




int ReadNumberInRange(string Message, int From, int To) {
	
	int Number = 0;

	do {

		cout << Message;
		cin >> Number;

	} while (Number < From || Number > To);
	return Number;
}

enDayOfWeek ReadDayOfWeek() {


	return (enDayOfWeek) ReadNumberInRange("Please enter day number: ",1 , 7);


}
 
string GetDayoFWeek(enDayOfWeek Day) {

	switch (Day) {
	case enDayOfWeek::Sun:
		return "Sunday";
	case enDayOfWeek::Mon:
		return "Monday";
	case enDayOfWeek::Tue:
		return "Tuesday";
	case enDayOfWeek::Wed:
		return "Wednsday";
	case enDayOfWeek::Thu:
		return "Thursday";
	case enDayOfWeek::Fri:
		return "Friday";
	case enDayOfWeek::Sat:
		return "Saturday";
	default:
		return "Nor Valid";
	}
}



int main() {

	cout << GetDayoFWeek(ReadDayOfWeek()) << endl;

	return 0;
}