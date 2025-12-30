#pragma once
#include "Transport.h"

class Bus : public Transport {
public:
    Bus(int p);
    void show() const override;
};
