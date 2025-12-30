#pragma once
#include "MyException.h"
#include <iostream>
using namespace std;

class ErrorHandler {
public:
    void handle(const MyException& e);
};
