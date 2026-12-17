//FUNCTION OVERLOADING, CALL BY VALUE AND REFERENCE
#include <iostream>
#include <string>
#include <limits> 

using namespace std;

void inc_value(int a) {
    a += 10;
    cout << "updated value: " << a;
}
void inc(int &a) {
    a+=5;
    cout << "updated value: " << a;
}

class Msg {
    public :

        void send_notification(long long phoneNo, string message) {
            cout << "\n--- SMS ---" << endl;
            cout << "message sent to: " << phoneNo << endl;
            cout << message << "\n-----------" << endl;
        }

        void send_notification(string userId, string message) {
            cout << "\n--- APP ---" << endl;
            cout << "message sent to: " << userId << endl;
            cout << message << "\n-----------" << endl;
        }

        void send_notification(string email, string subject, string message) {
            cout << "\n--- EMAIL ---" << endl;
            cout << "to: " << email << endl;
            cout << "subject: " << subject << endl;
            cout << message << "\n-------------" << endl;
        }
};

int main() {
    Msg temp;
    string user, msg, email, subject;
    long long phone; 
    int ch;
    
    do {
        cout << "\n1.App \n2.SMS \n3.Email \n4.Exit" << endl;
        cout << "enter your choice: ";
        cin >> ch;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (ch) {
            case 1:
                cout << "enter user id: ";
                getline(cin, user);
                cout << "enter message: ";
                getline(cin, msg);
                temp.send_notification(user, msg);
                break;
                
            case 2: 
                cout << "enter phone no: ";
                cin >> phone;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "enter message: ";
                getline(cin, msg);
                temp.send_notification(phone, msg);
                break;
                
            case 3:
                cout << "enter email: ";
                getline(cin, email);
                cout << "enter subject: "; 
                getline(cin, subject);
                cout << "enter message: ";
                getline(cin, msg);
                temp.send_notification(email, subject, msg);
                break;
                
            case 4:
                cout << "Exiting system..." << endl;
                break;
                
            default:
                cout << "enter valid choice!" << endl;
                break;
        }
    } while(ch != 4);

    return 0;

    int a = 2;
    cout << "original value: " << a;
    inc_value(a);
    inc(a);
}