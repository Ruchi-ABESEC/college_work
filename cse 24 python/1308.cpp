#include <iostream>
#include <string>
#include <vector>
#include <limits>

using namespace std;

class airline {
    private:
        int passenger_id, flight_no;
        double fare; 
        string name, destination;
        bool booking_status = false;
        
    public:
        void addpassenger() {
            cout << "Enter name: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            getline(cin, name);
            
            cout << "Enter destination: ";
            getline(cin, destination);
        }
        
        void book() {
            cout << "Enter passenger ID: ";
            cin >> passenger_id;
            cout << "Enter flight number: ";
            cin >> flight_no;
            cout << "Enter fare: ";
            cin >> fare;
            booking_status = true;
            cout << "Ticket booked successfully!\n";
        }
        
        void display() {
            cout << "Status: " << (booking_status ? "Confirmed" : "Cancelled") << endl;
            cout << "Passenger ID: " << passenger_id << endl;
            cout << "Name: " << name << endl; 
            cout << "Flight number: " << flight_no << endl;
            cout << "Destination: " << destination << endl;
            cout << "Fare: " << fare << endl;
        }
        
        void cancel() {
            booking_status = false;
        }

        int getId() {
            return passenger_id;
        }
};

int main() {
    vector<airline> data;
    airline current_passenger; 
    int ch;
    
    do {
        cout << "\n1. Add passenger \n2. Book ticket \n3. Display all \n4. Cancel ticket \n5. Exit\n";
        cout << "Enter your choice: ";
        cin >> ch;
        
        switch(ch) {
            case 1:
                current_passenger.addpassenger();
                break;
                
            case 2:
                current_passenger.book();
                data.push_back(current_passenger); 
                break;
                
            case 3:
                if (data.empty()) {
                    cout << "No passengers found." << endl;
                } else {
                    for (int i = 0; i < data.size(); i++) {
                        cout << "\n----- PASSENGER " << i + 1 << " -----" << endl;
                        data[i].display();
                    }
                }
                break;
                
            case 4: {
                int cancel_id;
                cout << "Enter passenger ID to cancel: ";
                cin >> cancel_id;
                
                bool found = false;
                for (int i = 0; i < data.size(); i++) {
                    if (data[i].getId() == cancel_id) {
                        data[i].cancel();
                        found = true;
                        cout << "Ticket for ID " << cancel_id << " has been cancelled.\n";
                        break;
                    }
                }
                if (!found) {
                    cout << "Passenger ID not found.\n";
                }
                break;
            }
            case 5:
                cout << "Exiting\n";
                break;
                
            default:
                cout << "Enter a valid option.\n";
        }
    } while (ch != 5);

    return 0;
}