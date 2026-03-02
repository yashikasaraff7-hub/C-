#include <iostream>
using namespace std;

void change(int x) {   // function receives a copy
    x = 50;            // change inside function
    cout << "Inside function: " << x << endl;
}

int main() {
    int a = 10;

    change(a);         // call by value
    cout << "Inside main: " << a << endl;

    return 0;
}