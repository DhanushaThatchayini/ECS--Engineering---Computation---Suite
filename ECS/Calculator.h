#ifndef CALCULATOR_H
#define CALCULATOR_H

class Calculator {
public:
    double add(double a, double b);
    double subtract(double a, double b);
    double multiply(double a, double b);
    double divide(double a, double b);

    // Mathematical Operation
    int modulus(int a, int b);
    double power(double base, double exponent);
    double squareRoot(double number);

    //Percentage
    double percentage(double value, double percent);
    //Factorial 
    long long factorial(int n);
    //Number Theory
    int gcd(int a, int b);
    int lcm(int a, int b);

};




#endif