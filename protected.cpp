#include <iostream>
using namespace std;

class Base {
protected:
    int x;   

public:
    void setX(int a) {
        x = a;
    }
};

class Derived : public Base {
public:
    void show() {
        cout << x << endl;   
    }
};

int main() {
    Derived obj;
    obj.setX(12);
    obj.show();   

    return 0;
}