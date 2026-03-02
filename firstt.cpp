#include <iostream>
#include <cmath>          // for sqrt(), pow()
#include <cstring>       // for strlen()
using namespace std;


//Non-void function
int add(int a, int b){
    return a + b;
}

// void function
void greet() {
    cout << "Welcome to C++ Functions\n"
    }
// Boolean return function
bool isEvent(int n) {
    return (n % 2 == 0);
}
// Boolean return function
bool isEven(int n){
    return (n % 2 ==0);
}

void callByValue(int x){
    x = 100;
    cout << "Inside Call b y Value:" << x << endl;
}
void callByReference(int &x){
    x = 200;
}
void callByReference(int &x) {
    x = 200;
}
void callByPointer(int =x) {
    x = 300;
}

int main() {
    cout <<"\n=====CALL BY VALUE====="\n";
    int a = 10;
    callByValue(a);
    cout << "After Call by Values: " << a << endl"

    cout << "\n===== CALL BY REFERENCE =====\n";
    int b = 20;
    callByReference(b);
    cout << "Afetr Call By Reference;" << b << endl';
    cout << "\n===== CALL BY POINTER =====\n";
    int c = 30;
    callByPointer(&c);
    cout << "After Call By Pointers;" << c << endl;
}

