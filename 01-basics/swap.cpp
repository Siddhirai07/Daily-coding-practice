#include <iostream>
using namespace std;

int main() {
    int a,b,temp;
    cout << "Enter first number: ";
    cin>> a;
    cout << "Enter second number: ";
    cin>>b;

    swap (a,b);
    temp = a;
    a = b;
    b = temp;
    cout << "after swapping a = " << a << endl;
    cout << "after swapping b = " << b << endl;

    return 0;





}