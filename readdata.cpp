#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin;
    string line;
    fin.open("data.txt");

    getline(fin, line);
    cout << line;
    fin.close();
    return 0;
    
}