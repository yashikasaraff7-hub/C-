#include <iostream>
using namespace std;

float rectangle(float l, float b) {
    return l * b;
}

float square(float s) {
    return s * s;
}

float circle(float r) {
    return 3.14 * r * r;
}

float triangle(float b, float h) {
    return 0.5 * b * h;
}

int main() {
    cout << "Rectangle area = " << rectangle(5, 4) << endl;
    cout << "Square area = " << square(6) << endl;
    cout << "Circle area = " << circle(3) << endl;
    cout << "Triangle area = " << triangle(4, 5) << endl;

    return 0;
}