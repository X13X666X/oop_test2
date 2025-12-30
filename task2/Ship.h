#pragma once
#include "Transport.h"

class Ship : public Transport {
public:
    Ship(int p);
    void show() const override;
};
