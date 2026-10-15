#include <iostream>
#include <cmath> //utk sqrt() pow ()
using namespace std;

int main()
{
	double a,b,c,d, Y;
	cout << "Enter a: ";
	cin >> a;
	cout << "Enter b: ";
	cin >> b;
	cout << "Enter c : ";
	cin >> c;

	Y = pow (b,2) - 4 * a * c;// asing ii also can 
	d = (-b + sqrt (Y) ) / (2 * a);

	cout << "d = " << d << endl;
	return 0;
}