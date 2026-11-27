#include <iostream>
using namespace std;

void getInput(int&, int&, int&, int&); //fn prototype
void displayPpl(int, int, int, int);

int main()
{
	int population, birth, death, years;
	getInput(population, birth, death, years); //fn call
	displayPpl(population, birth, death, years);
	return 0;
}
//fn definition
void getInput(int& population, int& birth, int& death, int& years) 
{
	cout << "Enter size of a population (Minimum 2): ";
	cin >> population;
	while (population < 2) 
	{
		cout << "Invalid Population." << endl;
		cout << "Enter size of a population (Minimum 2): ";
		cin >> population;
	}

	cout << "Enter approximate number of births (Annually): ";
	cin >> birth;

	cout << "Enter approximate number of deaths (Annually): ";
	cin >> death;

	cout << "Enter number of projected years (Minimum 1): ";
	cin >> years;
	while (years < 1)
	{
		cout << "Invalid Year." << endl;
		cout << "Enter number of projected years (Minimum 1): ";
		cin >> years;
	}
}

//fn defintion
void displayPpl(int population, int birth, int death, int years)
{
	for (int y = 1; y <= years; y++) //loop
	{
		double B = static_cast<double>(birth) / population; //to convert data type
		double D = static_cast<double>(death) / population;
		population = population * (1 + B) * (1 - D);
		cout << "Projected population for Year " << y << " is " << population << endl;
	}
}
