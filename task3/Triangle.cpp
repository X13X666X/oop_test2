#include "Triangle.h"
#include "MyException.h"

double Triangle::perimeter(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0)
        throw MyException("Sides must be greater than 0");

    if (a + b <= c || a + c <= b || b + c <= a)
        throw MyException("Triangle inequality violated");

    return a + b + c;
}
