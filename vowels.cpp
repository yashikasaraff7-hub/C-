#include <iostream>
using namespace std;

int main() {
    char str[100];
    int v=0, c=0, d=0, s=0;
    
    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (int i=0; str[i] != '\0'; i++) {
        char ch = str[i];
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                v++;
            } else {
                c++;
            }
        } else if (ch >= '0' && ch <= '9') {
            d++;
        } else if (ch != ' ') {
            s++;
        }
    }
}
