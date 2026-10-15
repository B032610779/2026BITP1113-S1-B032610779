#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string caketype;
	int  length, width, bigSlice, panArea ;
	double smallPrice, bigPrice;
	cout << "Enter cake type : ";
	cin >> caketype;
	cout << "Enter length of pan : ";
	cin >> length;
	cout << "Enter width of pan : ";
	cin >> width;

	panArea = length * width;
	bigSlice = panArea / 4;
	smallPrice = panArea * 0.5;
	bigPrice = bigSlice * 0.9;

	cout << "A " << length << "X " << width << "pan can hold ";
	cout << panArea << " small " << caketype;
	cout << "or " << bigSlice << " large " << caketype << endl;
	cout << "The price for a pan of small " << caketype << "is RM " << smallPrice;
	cout << "\nThe price for a pan big" << caketype << " " << "is RM " << bigPrice;
	cout << endl << endl

	return 0;
}