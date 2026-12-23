
#include <iostream>
using namespace std;

// Base class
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

// Single Inheritance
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

// Multilevel Inheritance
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

int main() {
    Employee e;
    Manager m;

    cout << "Single Inheritance:\n";
    e.getName();
    e.getEmployee();
    e.displayEmployee();

    cout << "\nMultilevel Inheritance:\n";
    m.getName();
    m.getEmployee();
    m.getManager();
    m.displayManager();

    return 0;
}
