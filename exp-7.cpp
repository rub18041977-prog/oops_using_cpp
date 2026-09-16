#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;

    // Static member: shared by all objects
    static int count;

public:
    Student(int r, string n) {
        rollNo = r;
        name = n;
        count++;
    }

    // Static member function
    static void showCount() {
        cout << "Total Students: " << count << endl;
    }

    // Friend function
    friend void display(Student s);
};

// Definition of static member
int Student::count = 0;

// Friend function
void display(Student s) {
    cout << "Roll No: " << s.rollNo << endl;
    cout << "Name: " << s.name << endl;
}

int main() {
    Student s1(101, "Riya");
    Student s2(102, "Aman");
    Student s3(103, "Priya");

    display(s1);
    cout << endl;

    display(s2);
    cout << endl;

    display(s3);
    cout << endl;

    Student::showCount();

    return 0;
}