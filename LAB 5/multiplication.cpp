#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main()
{
	int num1, num2, userAns, realAns;
	char choice;

do
{
	srand(time(0));

	num1 = rand() % 10 + 1;
	num2 = rand() % 10 + 1; //rad()=generate random num

	cout << "What is the answer of "<< num1 << " x " << num2 << "? : ";
	cin >> userAns;


	realAns = num1 * num2;

	if (userAns == realAns)
		cout << "Congratulation " << endl;
	else
		cout << "The correct answer is " << realAns << endl;


	cout << "Do you want to continue ? (Y|N) : ";
	cin >> choice;
	cout << endl;
}

while (choice == 'Y');
	
	return 0;

}