//FRIEND CLASS: 
//FRIEND FUNCTION: special function that can access provate and protected members. It is not the member of class but can access its private and protected members.
//                 Can be used in global function and method of another class

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Student {
    private:
        string name;
        int rollno;
        float cgpa;
        string dept;

    public:
        void set_marks(string n, int id, float marks, string d) {
            name = n;
            rollno = id;
            cgpa = marks;
            dept = d;
        }
        void display_data() {
            cout << name << " " << rollno << " " << cgpa << " " << dept << endl;
        }
};

int main() {
    vector<Student> data;
    int ch;
    do{
        cout << "1.input record \n2.display records \n3.exit" << endl;
        cout << "enter choice: ";
        cin >> ch;
        switch(ch) {
            case 1: {
                string name, dept;
                int rollno;
                float cgpa;
                cout << "enter name: "; cin >> name;
                cout << "enter roll number: "; cin >> rollno;
                cout << "enter cgpa: "; cin >> cgpa;
                cout << "enter department: "; cin >> dept;
                Student newStudent;
                newStudent.set_marks(name, rollno, cgpa, dept);
                data.push_back(newStudent);
                break;
            }
            case 2: {
                int i = 1;
                for (auto &s: data) {
                    cout << "---------STUDENT " << i << " RECORD---------" << endl;
                    s.display_data();
                    i++;
                }
                break;
            }
            case 3:
                break;
            default:
                cout << "enter valid choice" << endl;
                break;
                
        }
    } while(ch != 3);

    return 0;
}