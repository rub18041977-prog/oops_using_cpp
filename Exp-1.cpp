#include <iostream>
using namespace std;
class Student{
    public :
    string name;
    int roll_no;
    float grade;

    void input(){
        cout<<"Enter name : ";
        cin>>name;
        cout<<"Enter roll no : ";
        cin>>roll_no;
        cout<<"Enter grade : ";
        cin>>grade;

    }
    void display(){
        cout << "Name: " << name << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Grade: " << grade << endl;

    }
    void displayGrade(){
        if(grade>75){
            cout<<"First division.";
        }
        else if(grade<75 && grade>60){
            cout<<"Second division.";
        }
        else{
            cout<<"Fail.";
        }
    }
};
    int main(){
        Student s;
        s.input();
        s.display();
        s.displayGrade();
        return 0;

    }