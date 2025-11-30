#include <iostream>

using namespace std;

struct strTaskDuration {
	int NumberOfDays, NumberOfHours, NumberOfMinutes, NumberOfSeconds;
};

int ReadNum(string Message) {

	int Number = 0;

	do {

		cout << Message;
		cin >> Number;

	}while(Number <= 0);

	return Number;

}

strTaskDuration ReadTaskDuration() {

	strTaskDuration TaskDuration;

	TaskDuration.NumberOfDays = ReadNum("Enter your Number of Days, Please : ");
	TaskDuration.NumberOfHours = ReadNum("Enter your Number of Hours, Please : ");
	TaskDuration.NumberOfMinutes = ReadNum("Enter your Number of Minutes, Please : ");
	TaskDuration.NumberOfSeconds = ReadNum("Enter your Number of Seconds, Please : ");

	return TaskDuration;

}

int TaskDurationInSeconds(strTaskDuration TaskDuration) {

	int DurationInSecond = 0;

	DurationInSecond = TaskDuration.NumberOfDays * 24 * 60 * 60;// 24H * 60m * 60s
	DurationInSecond += TaskDuration.NumberOfHours * 60 * 60; // 60min * 60s
	DurationInSecond += TaskDuration.NumberOfMinutes * 60; // 60s
	DurationInSecond += TaskDuration.NumberOfSeconds;

	return DurationInSecond;


}




int main() {

	cout << "\nTask Duration In Seconds: " << TaskDurationInSeconds(ReadTaskDuration());
	cout << endl;

}