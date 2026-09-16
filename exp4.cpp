// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> numbers = {10,20,30,40,50};
//     for(int value:numbers){
//         cout<<value<<endl;
//     }
// }

// WAP to store attendance of 6 students in a vector in collection use a range based for loop with auto to display all the attendance percentage and count how many students have attendance more than 75 percentage

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<double>attendance = {76.8, 34,5, 98.9, 67.4, 87.6};
//     int count = 0;
//     cout<<"Attendance percentages"<<endl;
//     for(auto percentage:attendance){
//         cout << percentage << "%" << endl;

//         if (percentage > 75) {
//             count++;
//         }
//     }

//     cout << "Number of students with attendance more than 75%: "
//          << count << endl;

//     return 0;
        
//     }



//  WAP to store the monthly of the amployees in a vector double collection use a range based for loop with auto to diplay the following 
//  1. display all employees salary
//  2. calculate the total salary of the employees
//  3. find the highest salaried employee
//  4. count how many employees have salary greater than 50000 and caculate average salary

// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     vector<double> salary = {20000, 30000, 45000, 34675, 60000};
//     double totalSalary = 0;
//     double highestSalary = 0;
//     int count = 0;
//     for (auto employees : salary) {
//         cout << "Employee Salary: " << employees << endl;
//         totalSalary += employees;
//         if (employees > highestSalary){
//             highestSalary = employees;
//         }
//         if (employees > 50000){
//             count++;
//         }
//     }
//     double averageSalary = totalSalary / salary.size();
//     cout << "\nTotal Salary: " << totalSalary << endl;
//     cout << "Highest Salary: " << highestSalary << endl;
//     cout << "Employees with salary greater than 50000: " << count << endl;
//     cout << "Average Salary: " << averageSalary << endl;
//     return 0;
// }


// Design a class to represent a bank account with proper data hiding and the member functions for deposit, withdrawal, show balance operations

#include<iostream>
using namespace std;
class BankAccount{
private: 
     double Balance;
public:
     BankAccount(double initialBalance){
        Balance = initialBalance;
     }
     void deposit(double amount){
        if(amount>0){
            Balance+=amount;
            cout<<"Amount deposited successfully."<<endl;
        } else {
            cout<<"Invalid deposit amount."<<endl;
        }
    }   
    void withdrawal(double amount){
        if(amount>0 && amount<=Balance){
            Balance-=amount;
            cout<<"Amount withdrawn successfully."<<endl;
        } else {
            cout<<"Invalid withdrawal amount or insufficient balance."<<endl;
        }
    }
    void showBalance() {
        cout<<"Current Balance: "<<Balance<<endl;
    }
};
int main(){
    BankAccount account(10000);
    account.showBalance();
    account.deposit(5000);
    account.showBalance();
    account.withdrawal(3000);
    account.showBalance();
    return 0;
     }

     