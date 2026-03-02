#include <iostream>
using namespace std;

class student 
{
public:
    int rollNo;
    string name;

    void display()
{
    count << "Roll No: " << rollNo << endl;
    count << "Name: " << name << endl;
}
};

int main()
{
    student sl; // object creation

    sl.rollNo = 101;
    sl.name = "Amit"

    sl.display();

    return 0; 
}
