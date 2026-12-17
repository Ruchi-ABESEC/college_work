//WAP to make class bankaccount with three private members: balance, accountholdername, accoundID. Four public functions: deposit, withdraw, display, create.
//store min two accound holder info with min balance 2000 and try to deposit 5000 in first and withdraw 3000 from second account. display the final balance details
#include <iostream>
#include <string>
using namespace std;

class bankAccount {
    double balance;
    string accountHolderName;
    int accountID;

    public:
        void deposit(double ammount) {
            balance += ammount;
            cout << ammount << " deposited successfully" << endl;
        }
        void withdraw(double ammount) {
            if (balance < ammount) {
                cout << "insufficient balance!" << endl;
                return;
            }
            balance -= ammount;
            cout << ammount << " withdrawed successfully" << endl;
        }
        void display() {
            cout << "-----ACCOUNT DETAILS-----" << endl;
            cout << "Account Holder: " << accountHolderName << endl;
            cout << "Account ID: " << accountID << endl;
            cout << "Balance: " << balance << endl;
        }
        void create(string name, int id, double ammount=2000) {
            accountHolderName = name;
            accountID = id;
            balance = ammount;
        } 
};

// int main() {
//     bankAccount ridah, saanvi;
//     ridah.create("Ridah Abbasi", 911, 20000);
//     saanvi.create("Saanvi Saxena", 960);
//     ridah.deposit(5000);
//     saanvi.withdraw(3000);
//     ridah.display();
//     saanvi.display();

// }

//WAP to implement a class for movie ticket booking which hold private memebers: movie name, ticket price, number of tickets
//with total tickets = 25. create 2 publi functions: book and display total amount. Create three objects of this class 
//in which first books 15 tickets, second books 9 tickets and third will book 8 tickets. Display the details for all three objects after booking 
//with total price.

class Tickets {
    string movieName;
    double price;
    int num;
    int totalTickets = 25;

    public:
        void book(int num) {
            if (num>totalTickets) {
                cout << "insufficient tickets" << endl;
                cout << "available tickets " << totalTickets << " for " << totalTickets*price << endl;
                return;
            }
            totalTickets -= num;
            cout << num << " tickets booked for " << num*price << endl;
        }
        void display() {
            cout << "-----TICKET DETAILS-----" << endl;
            
        }
};