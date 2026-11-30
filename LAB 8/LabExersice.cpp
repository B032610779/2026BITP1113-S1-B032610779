#include <iostream>
using namespace std;

void getInput(int& pop, int& birth, int& death, int& year);
void displayProjection(int pop, int birth, int death, int year);

int main()
{
	int population = 0, birth = 0, year = 0,death = 0 ;

	getInput(population, birth, death, year);
	displayProjection(population, birth, death, year);
	return 0; 
}
void getInput(int& pop, int& birth, int& death, int& year)
{
	cout << "Enter size of a population (Minimum 2): ";
	cin >> pop;
	while (pop < 2)
	{
		cout << "Invalid Population." << endl;
		cout << "Enter size of a population (Minimum 2): ";
		cin >> pop;
	}

	cout << "Enter approximate number of births (Annually): ";
	cin >> birth;

	cout << "Enter approximate number of deaths (Annually): ";
	cin >> death;

	cout << "Enter number of projected years (Minimum 1): ";
	cin >> year;
	while (year < 1)
	{
		cout << "Invalid Year." << endl;
		cout << "Enter number of projected years (Minimum 1): ";
		cin >> year;
	}
}

void displayProjection(int pop, int birth, int death, int year)
{
	double currentPop = static_cast<double>(pop);
	int currentyear = 1;

	while (currentyear <= year)
	{
		double birthRate = static_cast<double>(birth) / currentPop;
		double deathRate = static_cast<double>(death) / currentPop;

		currentPop = currentPop * (1.0 + birthRate) * (1.0 - deathRate);
		cout << "Projected population for Year " << currentyear << " is " << static_cast<int>(currentPop) << endl;
		currentyear++;
	}
}