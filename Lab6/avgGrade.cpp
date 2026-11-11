#include <iostream>
using namespace std;

//function prototype
void title(); //no return value(void)
void getscore(int&, int&, int&, int&, int&);
int calculateaverage(int, int, int, int, int);
char determinegrade(int);

int main() {
	//declare local variables
	int score1, score2, score3, score4, score5;
	int average;
	char grade;

	//function call
	title();
	getscore(score1, score2, score3, score4, score5);
	average = calculateaverage(score1, score2, score3, score4, score5);
	grade = determinegrade(average);

	return 0;
}

void title(){ //function definition
	cout << "Find Average for 5 Scores" << endl;
	cout << "--------------------------------" << endl;
	cout << "--------------------------------" << endl;
}

void getscore(int &score1, int &score2, int &score3, 
	int &score4, int &score5) { //function definition

	do {
		cout << "Enter score: ";
		cin >> score1;
		if (score1 < 0 || score1>100) 
			cout << "!!! INVALID SCORE" << endl;
	} while (score1 < 0 || score1>100);

	do {
		cout << "Enter score: ";
		cin >> score2;
		if (score2 < 0 || score2>100) 
			cout << "!!! INVALID SCORE" << endl;
	} while (score2 < 0 || score2>100);

	do {
		cout << "Enter score: ";
		cin >> score3;
		if (score3 < 0 || score3>100) 
			cout << "!!! INVALID SCORE" << endl;
	} while (score3 < 0 || score3>100);

	do {
		cout << "Enter score: ";
		cin >> score4;
		if (score4 < 0 || score4 >100) 
			cout << "!!! INVALID SCORE" << endl;
	} while (score4 < 0 || score4 >100);

	do {
		cout << "Enter score: ";
		cin >> score5;
		if (score5 < 0 || score5 >100) 
			cout << "!!! INVALID SCORE" << endl;
	} while (score5 < 0 || score5 >100);
}

int calculateaverage(int score1, int score2, int score3,
	int score4, int score5) { //function definition
	int average;
	average = (score1 + score2 + score3 + score4 + score5) / 5;
	cout << "The average score is " << average;
	cout << endl;
	return average;
}

char determinegrade(int average) { //function definition
	char grade;
	if (average >= 80 && average <= 100)
		grade = 'A';
	else if (average >= 65 && average <= 79)
		grade = 'B';
	else if (average >= 50 && average <= 64)
		grade = 'C';
	else if (average >= 40 && average <= 49)
		grade = 'D';
	else if (average >= 0 && average <= 39)
		grade = 'F';

	switch (grade) {
	case'A':cout << "The average grade is A";break;
	case'B':cout << "The average grade is B";break;
	case'C':cout << "The average grade is C";break;
	case'D':cout << "The average grade is D";break;
	case'F':cout << "The average grade is F";break;
	}
	cout << endl;
	cout << "--------------------------------" << endl;
	cout << "--------------------------------" << endl;
	return grade;
}