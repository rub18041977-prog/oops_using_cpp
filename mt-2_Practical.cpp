#include<iostream>
using namespace std;
class Complex{
    int r, i;
public:
    void getData(){
        cout<<"Enter complex number: ";
        cin>> r>>i;
    }    
    void operator-() {
        r = -r;
        i = -i;
    }
    Complex operator+(Complex c) {
        Complex temp;
        temp.r = r + c.r;
        temp.i = i + c.i;
        return temp;
    }
    void display() {
        cout << r << " + (" << i << ")i" << endl;
    }

};
int main(){
    Complex c1, c2, c3;
    c1.getData();
    c2.getData();
    c1.display();
    c3=c1+c2;
    c3.display();
    return 0;



}
