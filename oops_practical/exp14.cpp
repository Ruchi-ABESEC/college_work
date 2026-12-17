#include <iostream>
#include <string>

using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() const {
        cout << "Name: " << name << "\n";
        cout << "Age: " << age << "\n";
    }
};

class Employee : public Person {
protected:
    int empId;
    double salary;

public:
    void setEmployee(string n, int a, int id, double s) {
        setPerson(n, a);
        empId = id;
        salary = s;
    }

    void displayEmployee() const {
        displayPerson();
        cout << "Employee ID: " << empId << "\n";
        cout << "Salary: $" << salary << "\n";
    }
};

class Manager : public Employee {
private:
    string department;

public:
    void setManager(string n, int a, int id, double s, string dept) {
        setEmployee(n, a, id, s);
        department = dept;
    }

    void displayManager() const {
        displayEmployee();
        cout << "Department: " << department << "\n";
    }
};

int main() {
    Employee emp;
    emp.setEmployee("John Doe", 28, 1001, 65000.0);
    
    cout << "--- Single Inheritance (Employee) ---\n";
    emp.displayEmployee();
    
    Manager mgr;
    mgr.setManager("Jane Smith", 42, 2005, 120000.0, "Engineering");
    
    cout << "\n--- Multilevel Inheritance (Manager) ---\n";
    mgr.displayManager();

    return 0;
}