#include "Bus.h"

Bus::Bus(int p) : Transport(p) {}
void Bus::show() const {
    cout << "Bus, engine power: " << power << " HP" << endl;
}
