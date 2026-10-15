#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string caketype;
	int  length, width, bigSlice, panArea;
	double smallPrice, bigPrice;
	cout << "Enter cake type : ";
	getline(cin, caketype);// getline utk word with space like carrot cake not carrotcake

	cout << "Enter length of pan : ";
	cin >> length;
	cout << "Enter width of pan : ";
	cin >> width;

	panArea = length * width;
	bigSlice = panArea / 4;
	smallPrice = panArea * 0.5;
	bigPrice = bigSlice * 0.9;

	cout << "\n -------------------------------------------" << endl;
	cout << "\t\tSummary\n\tCake Type :" << caketype << endl;
	cout << "\tPan Dimension :" << length << " X " << width << endl;
	cout << "----------------------------------------------" << endl;
	cout << setw(12) << "Type" << setw(12) << "Number of Slice" << setw(10) << "Price" << endl;
	cout << "----------------------------------------------" << endl;
	cout << setw(12) << left << "Small Slice";
	cout << setw(20) << right << panArea;
	cout << setw(10) << "RM" << setprecision(2) << fixed << smallPrice << endl;
	cout << setw(12) << left << "Big Slice";
	cout << setw(20) << right << bigSlice;
	cout << setw(10) << "RM" << setprecision(2) << fixed << bigPrice << endl;

	return 0;
}