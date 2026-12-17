//NAMESPACE FUNCTION RESOLUTION, STATIC
#include <iostream>
#include <string>
using namespace std;

//There is no inbuilt bias for user-defined namespaces
namespace Fruit {
    void details() {
    cout << "mango \napple \nbanana \napricot" << endl;
    }
    void qty_available() {
        cout << "all qty in kg" << endl;
        cout << "11 30 22 12" << endl;
    }
}

namespace Rice {
    void details() {
        cout << "this rice is grown organically" << endl;
    }
    void qty_available() {
        cout << "50 tons harvested" << endl;
    }
}



class show {
    public:
    static int x;
    static void details(){
        cout << "this is class member function " << x << endl;
    }
};

int show::x;


void calculate1() {
    for (int i=0; i<3; i++) {
        int temp;
        cin >> temp;
        if (temp>0 && temp%2==0) {
            cout << temp << " is even and positive" << endl;
        }
        else if(temp>0 && temp%2!=0) {
            cout << temp << " is odd and positive" << endl;
        }
        else if(temp<0 && temp%2==0) {
            cout << temp << " is even adn negative" << endl;
        }
        else {
            cout << temp << " is odd and negative" << endl;
        }
    }
}
void calculate2(int a, int b, int c) {
    int min = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    int smin;
    if (min == a) {
        smin = (b > c) ? c : b;
    }
    else if (min == b) {
        smin = (a > c) ? c : a;
    }
    else {
        smin = (a > b) ? b : a;
    }
    cout << min + smin << endl;
}

int main() {
    cout << "-----function from namespace Rice-----" << endl;
    Rice::qty_available();
    cout << "-----function from class show-----" << endl;
    // show s;
    // s.details();
    show::x = 20;
    show::details();
    cout << "-----function from namespace Fruit-----" << endl;
    Fruit::details();

    calculate1();
    calculate2(5, 6, 7);

    return 0;
}