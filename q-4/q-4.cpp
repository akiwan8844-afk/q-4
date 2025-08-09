// q-4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
* Write a C++ program to swap two numbers using bitwise XOR operator.
*/
#include <iostream>
using namespace std;
int main()
{
	int a, b;
	cout << "enter the first number: ";
	cin >> a;
	cout << "enter the second number: ";
	cin >> b;
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	cout << "After swapping, first number is: " << a << endl;
	cout << "After swapping, second number is: " << b << endl;

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
