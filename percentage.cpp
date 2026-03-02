#include <iostream>
using namespace std;

class Student {
public:
    int roll;
};

class Marks : public Student {
public:
    int m1, m2;
};

class Result : public Marks {
public:
    void display() {
        int total = m1 + m2 ;
        float avg = total / 2.0;

        cout << "Roll: " << roll << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << avg << endl;

        if (avg >= 40)
            cout << "Result: Pass" << endl;
        else
            cout << "Result: Fail" << endl;
    }
};

int main() {
    Result r;
    cout<<"Enter the Roll Number: ";
    cin>>r.roll;
    cout<<"Enter the Marks: ";
    cin>>r.m1>>r.m2;
    r.display();
    return 0;
}
