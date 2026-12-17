#include <iostream>
using namespace std;


inline int add(int a, int b)
{
    return a + b;
}


int subtract(int a, int b = 0)
{
    return a - b;
}


int multiply(int a, int b)
{
    return a * b;
}

double multiply(double a, double b)
{
    return a * b;
}

int main()
{
    int a = 10, b = 5;

    
    cout << "Addition = " << add(a, b) << endl;

    
    cout << "Subtraction with two arguments = " << subtract(a, b) << endl;
    cout << "Subtraction with default argument = " << subtract(a) << endl;

    
    cout << "Integer Multiplication = " << multiply(a, b) << endl;
    cout << "Decimal Multiplication = " << multiply(2.5, 4.0) << endl;

    return 0;
}
