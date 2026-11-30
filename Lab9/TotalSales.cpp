#include <iostream>
#include <string>
using namespace std;

//declare the size declarator for array as constant
const int PERSON = 3, MONTH = 4;
int main()
{
	//Create parallel Arrays
	//to link the salesperson name and their sales
	//Subscript 0 for 1D and row 0 for 2D represent first salesperson
	//2nd salesperson: Subscript 1 & Row 1
	//3rd salesperson: Subscript 2 & Row 2
	//Colums of 2D array represent the months
	string name[PERSON]; //declare 1D array
	int sales[PERSON][MONTH]; //delcare 2D array
	int total;

	for (int row = 0;row < PERSON;row++) {
		cout << "Salesperson name: ";
		getline(cin, name[row]);
		for (int col = 0;col < MONTH;col++) {
			cout << "Sales Month " << col + 1 << ": ";
			cin >> sales[row][col];
		}
		cout << endl;
		cin.ignore(); //clear char from input buffer
	}

	cout << "--------------SUMMARY--------------\n";
	for (int row = 0;row < PERSON;row++) {
		cout << "Total sales (" << name[row] << ") is ";
		total = 0; //set total to zero for each salesperson
		for (int col = 0;col<MONTH;col++) {
			total += sales[row][col];
		}
		cout << total << endl;

	}
	return 0;
}