#include <iostream>
#include <stdexcept>

using namespace std;

double add(double  a, double  b) {
	return a + b;
}

double subtract(double  a, double  b) {
	return a - b;
}

double multiply(double  a, double  b) {
	return a * b;
}

double divide(double  a, double  b) {
	if (b == 0)
	{
		throw std::invalid_argument("Division by zero is not allowed.");
	}
	else {
		return a / b;
	}
}

double pow(double  a, double  b, double result) {
	if (b > 0) {
		for (int i = 0; i < b; i++) {
			result *= a;
		}
		return result;
	}
	else if (b = 1) {
		return a;
	}
	else {
		a = 1 / a;
		for (int i = -1; i > b; i--) {
			a *= 1 / a;
		}
	}
	return result;
}

double root(double a) {
	if(a < 0){
		throw std::invalid_argument("Cannot compute the square root of a negative number.");
	}

	if (a == 0 || a == 1) {
		return a;
	}

	double guess = a / 2.0;
	double previous_guess = 0.0;
	double tolerance = 0.5;

	while (abs(guess - previous_guess) >= tolerance) {
		previous_guess = guess;
		guess = (a / guess + guess) / 2.0;
	}
	return guess;
}

namespace variables {
	double firstNum;
	double secondNum;
	double result = 0;
	string operation;
	string again;
}

int main()
{
	do {
		cout << "Calculator program" << endl;
		cout << "Enter first number: ";
		cin >> variables::firstNum;
		cout << "Choose operation (+, -, *, /, pow, root): ";
		cin >> variables::operation;
		if (variables::operation != "r") {
			cout << "Enter second number: ";
			cin >> variables::secondNum;

			if (variables::operation == "+")
				cout << "Result: " << add(variables::firstNum, variables::secondNum);
			else if (variables::operation == "-")
				cout << "Result: " << subtract(variables::firstNum, variables::secondNum);
			else if (variables::operation == "*")
				cout << "Result: " << multiply(variables::firstNum, variables::secondNum);
			else if (variables::operation == "/")
				cout << "Result: " << divide(variables::firstNum, variables::secondNum);
			else if (variables::operation == "pow" || variables::operation == "p")
				cout << "Result: " << pow(variables::firstNum, variables::secondNum);
		}
		else if (variables::operation == "r" || variables::operation == "root") {
			cout << "Result: " << root(variables::firstNum) << endl;
		}
		else {
			cout << "Invalid operation selected." << endl;
		}
		cout << "\nDo you want to perform another calculation? (y/n): ";
		cin >> variables::again;
	} while (variables::again == "y");
	cout << "See ya!" << endl;
	return 0;
}
