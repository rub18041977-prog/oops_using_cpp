
#include <iostream>
using namespace std;
class Person {
public:
    string name;
    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
    void displayName() {
        cout << "Name: " << name << endl;
    }
};
class Employee : public Person {
public:
    int empID;
    void getEmployee() {
        cout << "Enter Employee ID: ";
        cin >> empID;
    }
    void displayEmployee() {
        displayName();
        cout << "Employee ID: " << empID << endl;
    }
};
class Manager : public Employee {
public:
    string department;
    void getManager() {
        cout << "Enter Department: ";
        cin >> department;
    }
    void displayManager() {
        displayEmployee();
        cout << "Department: " << department << endl;
    }
};
int main(){
    Employee e;
    Manager m;
    e.getName();
    e.getEmployee();
    e.displayEmployee();
    m.getName();
    m.getEmployee();
    m.getManager();
    m.displayManager();
    return 0;
}
