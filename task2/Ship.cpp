#include "Ship.h"

Ship::Ship(int p) : Transport(p) {}
void Ship::show() const {
    cout << "Ship, engine power: " << power << " HP" << endl;
}
