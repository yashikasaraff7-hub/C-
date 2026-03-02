#include <iostream>
using namespace std;

class Sports{
    public:
        int score = 28;
};

class Acedemics{
    public:
        int marks = 80;
};

class Student : public Sports, public Acedemics {
public:
    void total() {
        cout << "Total =" << score + marks << endl;
    }
};

int main() {
    Student s;
    s.total();
    return 0;

}