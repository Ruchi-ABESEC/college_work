#include <iostream>
#include <string>

using namespace std;

int calculate(int a, int b) {
    return a + b;
}

double calculate(double a, double b) {
    return a * b;
}

string calculate(string a, string b) {
    return a + b;
}

int main() {
    cout << calculate(10, 5) << "\n";
    
    cout << calculate(2.5, 4.0) << "\n";
    
    string s1 = "Function ";
    string s2 = "Overloading";
    cout << calculate(s1, s2) << "\n";
    
    return 0;
}