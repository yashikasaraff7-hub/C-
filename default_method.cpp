#include <iostream>
using namespace std;

class Sample {
public:
    int x = 10;

    void show() {          
        cout << x << endl;
    }
};

int main() {
    Sample obj;            
    obj.show();            
    return 0;
}