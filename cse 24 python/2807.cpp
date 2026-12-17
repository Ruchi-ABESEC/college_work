//DEFAULT AGR, PASSING MULTIPLE PARAMETERS, VARIADIC FUNCTIONS
#include <iostream>
#include <string>
#include <vector>
using namespace std;

void add(int a, int b, int c=7, int d=2) {
    cout << a+b+c+d << endl;
}

void greet(string name="gentlethem") {
    cout << "Hello " << name << "! welcome to the class." << endl;
}

void salary(int base, int hra=500, int da=150) {
    cout << base+hra+da << endl;
}

int sum(int count, ...) {
    
}

int main() {
    // int a,b,c,d;
    // cin >> a >> b >> c >> d;
    // add(a,b,c,d);
    // add(a,b);

    // string name;
    // getline(cin, name);
    // greet(name);
    // greet();

    salary(100000, 5000, 2300);
    salary(100000);
    salary(100000, 4000);
    
    return 0;
}