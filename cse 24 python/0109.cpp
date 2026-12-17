//CONSTRUCTOR: function with the same name as class. Automatically works when object is created. Reduces overhead and inc efficiency.
//1. default    2. parameterized    3. copy
//a constructr is a secial function of a class that automatically get called when an object is created.
//it should have the same name as the class
//a constuctor is automatically invoked when an object is created
//there is no return type
//a constructor must be defined publically

#include <iostream>
#include <string>
using namespace std;

// class student {
//     int roll, marks;
//     string name;
//     public:
//         student(int r, string n, int m){
//             roll = r;
//             name = n;
//             marks = m;
//         }
//         void display() {
//             cout << "roll no: " << roll  << "\nname: " << name << "\nmarks: " << marks << endl;
//         }
// };


class bank {
    private:
        int balance;
    public:
        bank(int b) {
            balance = b;
        }
        int getbalance() {
            return balance;
        }
        void deposit(int v) {
            balance += v;
            cout << "deposit completed" << "< \n";
        }
        void withdraw(int v) {
            if (balance >= v) {
                balance -= v;
                cout << "withdrawal completed" << "\n";
                return;
            }
            cout << "insufficient balance" << "\n";
        }
};

int main() {
    bank b(5000);
    cout << "Account balance" << b.getbalance() << "\n";

    int dep, with;
    cout << "enter amount to deposit: ";
    cin >> dep;
    b.deposit(dep);

    cout << "enter amount to withdraw: ";
    cin >> with;
    b.withdraw(with);

    // student s(911, "ridah", 92);
    // s.display();

}

