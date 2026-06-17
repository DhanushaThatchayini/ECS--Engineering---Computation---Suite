//#include <bits/stdc++.h>
#include"Calculator.h"
#include<iostream>
#include<cmath>
 // Arithmetic Operation 
double Calculator::add(double a, double b) {

	return a + b;

}

double Calculator::subtract(double a, double b) {

	return a - b;
}

double Calculator::multiply(double a, double b) {

	return a * b;

}

double Calculator::divide(double a, double b)
{
	if (b == 0)
	{
		return 0; // only return error-safe value
	}
	return a / b;
}

// Mathematical Operation
int Calculator::modulus(int a, int b)
{
	if (b == 0)
		return 0;
	return a % b;
}

double Calculator::power(double base, double exponent) {

	double Power = pow(base, exponent);
	return Power;

}

double Calculator::squareRoot(double number) {

	return sqrt(number);
}

//Percentage
double Calculator::percentage(double value, double percent) {

	return value * (percent / 100.0);

}

//Factorial 
long long Calculator::factorial(int n) {

	if (n < 0)
		return -1;
	long long result = 1; 
	for (int i = 1; i <= n; ++i) {
		result *= i;
	}
	return result;

}


//Number Theory
int Calculator::gcd(int a, int b) {

	while (b != 0) {
		int temp = b; 
		b = a % temp;
		a = temp;
	}

	return a;
}

int Calculator::lcm(int a, int b) {

	if (a == 0 || b == 0)
		return 0;
	return (a / gcd(a, b)) * b;

}