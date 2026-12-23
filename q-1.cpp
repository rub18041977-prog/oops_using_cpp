#include<iostream>
using namespace std;
class Student{
private:
    int rollNo;
    string name;
    double cgpa;  
    
public:
    Student(int rollNo, string name){
        this->rollNo = rollNo;
        this->name = name;
        cgpa=0.0;
    }
    Student(int rollNo, string name, double cgpa){
        this->rollNo = rollNo;
        this->name = name;
        this->cgpa = cgpa;
    }
    void updatecgpa(double cgpa){
        this->cgpa = cgpa;
    }
    
    class Address{
    private:
         string city;
         string state;
    public:
         Address(string city, string state){
            this->city = city;
            this->state = state;
         }
         void displayAddress(){
            cout<<"Address :"<<city<<","<<state<<endl;
         }

    };
    void display(){
        cout<<"Name : "<<name<<endl;
        cout<<"Roll No :"<<rollNo<<endl;
        cout<<"CGPA :"<<cgpa<<endl;
    }
};
int main() {

    Student students[5] = {
        Student(101, "Rashi"),
        Student(102, "Sanskriti", 8.5),
        Student(103, "Ananya"),
        Student(104, "Priya", 9.1),
        Student(105, "Neha")
    };

    students[0].updatecgpa(8.3);
    students[2].updatecgpa(8.7);
    students[4].updatecgpa(9.0);

    for (int i = 0; i < 5; i++) {
        cout << "\n--- Student details---" << i + 1 << " ---" << endl;
        students[i].display();

        
        Student::Address address("Ghaziabad", "Uttar Pradesh");
        address.displayAddress();
    }

    return 0;
}