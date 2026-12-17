//FUNCTION OVERLOADING, CONTEXT SWITCHING, INLINE FUNCTION
#include <iostream>
#include <vector>
using namespace std;

class Shape {
    public:
        void area(int l, int b) {
            cout << l*b << endl;
        }
        void area(float r) {
            cout << (r*r)*3.14 << endl;
        }
        void area(int s) {
            cout << s*s << endl;
        }
};


class Salary {
    public:
        int sal, hra, da;
        void finsal(int sal) {
            cout << sal+7000 << endl;
        }
        void finsal(int sal, int hra) {
            cout << sal+hra+2000 << endl;
        }
        void finsal(int sal, int hra, int da) {
            cout << sal+hra+da << endl;
        }
};


int main() {
    Shape rectangle;
    cout << "enter length and breadth of rectangle: ";
    int l, b;
    cin >> l >> b;
    rectangle.area(l,b);
    Shape circle;
    cout << "enter radius of circle: ";
    int r;
    cin >> r;
    circle.area(r);
    Shape square;
    int s;
    cout << "enter length of side: ";
    cin >> s;
    square.area(s);


    Salary emp1;
    Salary emp2;
    emp1.finsal(70000);
    emp2.finsal(45000, 3000);

    return 0;
}