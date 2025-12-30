#pragma once
#include "Transport.h"

class Plane : public Transport {
public:
    Plane(int p);
    void show() const override;
};
