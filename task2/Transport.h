#pragma once
#include <iostream>
using namespace std;

class Transport {
protected:
    int power;
public:
    Transport(int p);
    virtual void show() const = 0;
    void setPower(int p);
    int getPower() const;
    virtual ~Transport();
};
