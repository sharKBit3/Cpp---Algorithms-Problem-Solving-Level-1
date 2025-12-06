#include <iostream>

using namespace std;


int ReadGradeN(int From, int To) {

	int Grade;

	do {
		cout << "Enter a Grade between 0 adn 100" << endl;
		cin >> Grade;
	} while (Grade <From || Grade > To);

	return Grade;
}

char GetGradeLetter(int Grade) {
	
	if (Grade >= 90) {
		return 'A';
	}
	else if (Grade >= 80) {
		return 'B';
	}
	else if (Grade >= 70) {
		return 'C';
	}
	else if (Grade >= 60) {
		return 'D';
	}
	else if (Grade >= 50) {
		return 'E';
	}
	else {
		return 'F';
	}
}

int main() {
	

  cout <<	GetGradeLetter(ReadGradeN(0, 100));


}