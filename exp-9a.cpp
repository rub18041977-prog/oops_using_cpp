#include<iostream>
using namespace std;
class Student{
private:
    int rollNo;
    string name;
    float marks;
public:
    void read(){
        cout<<"Enter roll no: ";
        cin>>rollNo;

        cout<<"Enter Name: ";
        cin>>name;
        
        cout<<"Enter marks: ";
        cin>>marks;
    }
    void display(){
        cout<<"Roll No: "<<rollNo<<endl;
        cout<<"Name :"<<name<<endl;
        cout<<"Marks: "<<marks<<endl;
    }   
    float getMarks(){
        return marks;
    } 
};
int main(){
    int n;
    cout<<"Enter number of Students: ";
    cin>>n;

    Student*students = new Student[n];
    for(int i=0; i<n; i++){
        cout<<"Enter details of Students: "<<i+1<<endl;
        students[i].read();
    }
    cout<<"\n----Student Records----\n";
    for(int i=0; i<n; i++){
        cout<<"\nStudents "<<i+1<<"\n";
        students[i].display();
    }
    Student *highest = &students[0];

    for (int i = 1; i < n; i++)
    {
        if (students[i].getMarks() > highest->getMarks())
        {
            highest = &students[i];
        }
    }
    cout << "\n--- Student with Highest Marks ---\n";
    highest->display();

    // Release memory
    delete[] students;

    return 0;
}