#include <iostream>
#include <limits>
#include "Triangle.h"
#include "ErrorHandler.h"
using namespace std;

int main() {
    ErrorHandler handler;

    for (int i = 0; i < 3; i++) {
        double a, b, c;
        cout << "Enter 3 sides: ";
        cin >> a >> b >> c;

        try {
            double p = Triangle::perimeter(a, b, c);
            cout << "Perimeter: " << p << endl;
        }
        catch (const MyException& e) {
            handler.handle(e);
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl;
    }

    return 0;
}
