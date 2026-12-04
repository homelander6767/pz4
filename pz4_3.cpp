#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;

    while (x > 0) {
        if (x >= 1000) { cout << "M";  x -= 1000; }
        else if (x >= 900) { cout << "CM"; x -= 900; }
        else if (x >= 500) { cout << "D";  x -= 500; }
        else if (x >= 400) { cout << "CD"; x -= 400; }
        else if (x >= 100) { cout << "C";  x -= 100; }
        else if (x >= 90)  { cout << "XC"; x -= 90; }
        else if (x >= 50)  { cout << "L";  x -= 50; }
        else if (x >= 40)  { cout << "XL"; x -= 40; }
        else if (x >= 10)  { cout << "X";  x -= 10; }
        else if (x >= 9)   { cout << "IX"; x -= 9; }
        else if (x >= 5)   { cout << "V";  x -= 5; }
        else if (x >= 4)   { cout << "IV"; x -= 4; }
        else               { cout << "I";  x -= 1; }
    }
}
