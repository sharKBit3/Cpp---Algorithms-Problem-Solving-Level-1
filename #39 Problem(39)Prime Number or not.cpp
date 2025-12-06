#include <iostream>
#include <string>


using namespace std;

enum enPrimeNotPrime {
	Prime = 1,
    NotPrime = 2
};


float ReadPositiveNumber(string Message) {
	
	float Number;

	do {

		cout << Message << endl;
		cin >> Number;

	} while (Number <= 0);
	return Number;
}

enPrimeNotPrime CheckPrime(int Number) {
	int M = round(Number / 2);

	for (int Counter = 2; Counter <= M; Counter++) {
		if (Number % Counter == 0)
			return enPrimeNotPrime::NotPrime;
	}

	return enPrimeNotPrime::Prime;
}

void Print(int Number) {


	if (Number == enPrimeNotPrime::Prime) {
		cout << "\tis a prime Number " << endl;
	}
	else {
		cout << "\tis not a prime Number" << endl;
	}
}

int main() {

	Print(ReadPositiveNumber("Please enter a positive number"));
	return 0;

}