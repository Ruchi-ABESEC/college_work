//NAMESPACE, PASSING REFERENCE, SCOPE RESOLUTION, MEMBER FUNC OUTSIDE CLASS
#include <iostream>
#include <string>
using namespace std;

//DEFINING NAMESPACES
namespace abc {
    void display(){
        cout << "hi" << endl;
    }
}
namespace xyz {
    void display() {
        cout << "bye" << endl;
    }
}


class student {
    string name;
    int id;
    float marks;
    string college = "ABES";

    public:
        void sname();
        void display();
};


//DECLARING CLASS FUNCTION OUTSIDE
void student::sname() {
    string name;
    getline(cin, name);
    cout << name << endl;
}
void student::display() {
    cout << "hello" << endl;
}


int t = 50;


int main() {

    //PASSING REFERENCE
    int x = 10;
    int &y = x;
    cout << "x: " << x << endl;
    cout << "y: " << y << endl;

    //SCOPE RESOLUTION OPERATOR
    int t = 10;
    cout << t << endl;      //this will access the local variable
    cout << ::t << endl;    //this will access the global variable

    // student ridah;
    // ridah.sname();
    // ridah.display();

    abc::display();
    xyz::display();
}


