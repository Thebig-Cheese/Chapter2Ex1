/*
File Name: Chapter2Ex1.cpp
Programmer: Christopher Maxey
Date: 02/11/2026
Requirements: Sum of Two numbers 
write a program that stores the integers 50 and 100 in variables,
and stores the sum of these twin in variable named sum.
Display the result on the screen.
1. Create 2 variables
2. Assign with values 50 and 100
3. Add the two variable values and store in 3rd variable.
4. Display the factors and the sum to the console.
*/
#include <iostream>
using namespace std;

int main()
{
    int number1, number2, sum;
	number1 = 50;
	number2 = 100;
	sum = number1 + number2;
	cout << " The first number that you entered is " <<number1 << endl;
	cout << " The second number that you entered is " <<number2 << endl;
	cout << " The sum of the two numbers is " <<sum << endl;
		return 0;

		//cout << " The sum of the two numbers is " << number1 << "and" << number2 << "is" << sum;
}

