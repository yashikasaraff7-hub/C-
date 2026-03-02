#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream fout;
    fout.open("data.txt");

    fout << "Welcome to C++ File Handling";
    fout.close();

    cout << "Data written to file";
    return 0;
}
