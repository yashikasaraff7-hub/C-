#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream fout ("student.txt");

    fout << "roll: 1\n";
    fout << "Name: Rahul1\n";
    fout << "Marks: 85\n";

    fout.close();
    cout << "Student data saved";
    return 0;
    
}