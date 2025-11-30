#include <iostream>

using namespace std;

enum enGrade{ AA = 94, BA = 89, BB = 80, CB = 75, CC = 69, FF = 59 };

int ReadGradeN() {
	
	int Grade;

	cout << "Enter Student Grade Number, Please: " << endl;
	cin >> Grade;

	return Grade;
}

int CheckGrade(int Mark) {
	
	if (Mark >= 94) {
		cout << "AA";
	}
	else if (Mark>= 89) {
		cout << "BA";
	}
	else if (Mark >= 80) {
	     cout << "BB";
	}
	else if (Mark >= 75) {
		cout << "CB";
	}
	else if (Mark >= 69) {
		cout << "CC";
	}
	else {
		cout << "FF";
	}
	return Mark;

}


void Print(int Mark) {
	if (Mark >= 60) 
		cout << "\tPass || Student Grade: " << Mark << endl;

	
	else 
		cout << "\tFail || Student Grade: " << Mark << endl;
}


int main() {
	int Mark = ReadGradeN();

	Print(CheckGrade(Mark));

}