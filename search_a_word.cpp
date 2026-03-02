#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ifstream file("data.txt");
    string word, search;
    bool found = false;

    cout << "Enter word to search:";
    cin>>search;
    while (file>>word){
        if(word == search){

        }
    }
}
