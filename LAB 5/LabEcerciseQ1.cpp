#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main()
{
	int num1, num2, userAns, realAns;
	char choice;

	srand(time(0));
	do
	{
		num1 = rand() % 10 + 1;
		num2 = rand() % 10 + 1; //rad()=generate random num

		int count = 0;

		do
		{

			cout << "What is the answer of " << num1 << " x " << num2 << "? : ";
			cin >> userAns;


			realAns = num1 * num2;

			if (userAns == realAns)
				cout << "Congratulation " << endl;
			else
			{
				cout << "That's not the answer.\n";
				count++;
			}

			if (count == 2)// only two chance before the real ans is display 
				cout << "The correct answer is " << realAns << endl;

		} while (userAns != realAns && count < 2);
		cout << endl;
		
	
			cout << "Do you want to continue ? (Y|N) : ";
		cin >> choice;
		cout << endl;
	}
	while (choice == 'Y');
	
return 0;

}
