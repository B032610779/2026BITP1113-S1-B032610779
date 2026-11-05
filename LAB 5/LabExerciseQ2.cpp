#include <iostream>
using namespace std;
int main()
{
	char latter;
	int row,column;

	do {
		cout << "Enter your favourite latter : ";
		cin >> latter;

		cout << "Enter the row number (0 to exit ) : ";
		cin >> row;

		if (row == 0)
		{
			cout << "Program terminated" << endl;
			break;
		} // dia kata put 0 to terminate..
		
		cout << "Enter the column number (column >= row) : ";
		cin >> column;
		

		// next check  column >= row kalau betul dia x tanya kalau salah dia tanya balik  
			while(column < row) // if column kecik dari row baru tanya balik..
			{
				cout << "Enter the column number (column >= row) : ";
				cin >> column;
			}

		for (int i =column; i > (column - row); i--)
		{ 
			for (int j = 1;j <= i;j++)
				{
					cout << latter;
				}
			cout << endl;	

		}
		cout << endl;
	}
	while (row != 0);

	return 0;
}
