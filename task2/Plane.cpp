#include "Plane.h"

Plane::Plane(int p) : Transport(p) {}
void Plane::show() const {
    cout << "Plane, engine power: " << power << " HP" << endl;
}
