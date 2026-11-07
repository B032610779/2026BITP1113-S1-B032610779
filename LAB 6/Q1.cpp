#include <iostream>
using namespace std;

void header();
float score();
char grade1(float average);
void result(float average, char grade);

float total = 0.0, average;
char grade;
	
int main()
{
	header();
	for (int i = 0; i < 5; i++)
	{
		total += score();
	}
	average = total / 5.0;
	grade = grade1(average);
	result(average, grade);
	return 0;

}
//4 type of function 

//type 1 
void header()
{
	cout << "Find Average for 5 Scores" << endl;
	cout << "-----------------------------------" << endl;
	cout << "-----------------------------------" << endl;
}
// type 2 

float score()
{
	float score;
	while (true)
	{
		cout << "Enter score: ";
		cin >> score;

		if (score>=0&&score<=100)
		{
			return score;
		}
		else
		{
			cout << "!!INVALID SCORE" << endl;
		}
	}
}

//type 3 
char grade1(float average)
	{
	if (average >= 80 && average <= 100)
		return 'A';
	else if (average >= 65 && average <= 79)
		return 'B';
	else if (average >= 50 && average <= 64)
		return 'C';
	else if (average >= 40 && average <= 49)
		return 'D';
	else
		return 'F';

	}
// type 4
void result(float average, char grade)
{
	cout << "The average score is " << average << endl;
	cout << "The average grade is " << grade << endl;
}