#include <iostream>
using namespace std;

class area {
    public:
    int a, b;
        void rectangle(int a, int b) {
            cout << "area of rectangle is " << a*b << endl;
        }
};

int main() {
    area r;
    int a,b;
    cout << "enter length and breadth of rectangle: ";
    cin >> a >> b;
    r.rectangle(a, b);

    return 0; 
}