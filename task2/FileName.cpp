#include "Bus.h"
#include "Ship.h"
#include "Plane.h"

int main() {
    Transport* t1 = new Bus(300);
    Transport* t2 = new Ship(5000);
    Transport* t3 = new Plane(20000);

    t1->show();
    t2->show();
    t3->show();

    t1->setPower(350);
    t2->setPower(5500);
    t3->setPower(22000);

    cout << "\nAfter reassigning power:\n";
    t1->show();
    t2->show();
    t3->show();

    delete t1;
    delete t2;
    delete t3;
}
