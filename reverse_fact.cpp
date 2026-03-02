#include <iostream>
using namespace std;
int reverseFactorial(int n) {
    fact = 1;

    for(int i = n; i >= 1; i--)
    {
    fact = fact * i;
    }
    return fact;
}

int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;
}