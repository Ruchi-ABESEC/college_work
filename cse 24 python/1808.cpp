#include <iostream>
#include <string>
#include <vector>
using namespace std;

//CLASS
//WAP to create a student class with data members name, age and display their values.
class student {
    public:
        string name;
        int age;
        void display() {
            cout << "Name: " << name << endl << "Age: " << age << endl;
        }
};

//WAP to create a car class with data members brand and year and display values.
class car {
    public:
        string brand;
        int year;
        void display() {
            cout << "Brand: " << brand << endl << "Year: " << year << endl;
        }
};

//ACCESS SPECIFIERS: they define the visibility and accessibility of class members (data member functions).
//Thye help enforce data hiding

int main() {
    // student a;
    // a.name = "Ridah Abbasi";
    // a.age = 18;
    // a.display();
    // car b;
    // b.brand = "Honda";
    // b.year = 2017;
    // b.display();

    int ch;
    vector<car> data;
    do {
        cout << "1. Input data \n2. Display \n3. Exit" << endl;
        cout << "enter your choice: ";
        cin >> ch;
        switch(ch) {
            case 1: {
                car c;
                cout << "enter brand name: ";
                cin >> c.brand;
                cout << "enter year of launch: ";
                cin >> c.year;
                break;
            }
            case 2: {
                int i = 1;
                for (auto &c : data) {
                    cout << "-----CAR " << i << "-----" << endl;
                    c.display();
                    i++;
                    break;
                }
            }
            case 3:
                break;
        }
    }while(ch!=3);

    return 0;
}