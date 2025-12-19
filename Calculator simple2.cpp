#include <iostream>
using namespace std;

int main() {
	cout << "Simple Calculator" << endl;
	cout << "This Calculator only can perform addition" << endl;
	double num1, num2, sum;
	cout << "Enter first number: ";
	cin >> num1;
	cout << "Enter second number: ";
	cin >> num2;
	sum = num1 + num2;
	cout << "The sum of " << num1 << " and " << num2 << " is " << sum << endl;
	return 0;
}