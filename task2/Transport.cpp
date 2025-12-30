#include "Transport.h"

Transport::Transport(int p) : power(p) {}
void Transport::setPower(int p) { power = p; }
int Transport::getPower() const { return power; }
Transport::~Transport() {}
