//DATA HIDING: preventing direct access to the internal data of a class
//design a class classed bank account with proper data hiding and member functions for deposit and withdrawal operations
#include <iostream>
using namespace std;

class bank {
    private:
        int balance;
    public:
        void setbalance(int b) {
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
    bank b;
    b.setbalance(5000);
    cout << "Account balance" << b.getbalance() << "\n";

    int dep, with;
    cout << "enter amount to deposit: ";
    cin >> dep;
    b.deposit(dep);

    cout << "enter amount to withdraw: ";
    cin >> with;
    b.withdraw(with);

}


