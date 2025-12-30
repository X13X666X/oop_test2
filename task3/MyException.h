#pragma once
#include <string>
using namespace std;

class MyException {
private:
    string message;
public:
    MyException(const string& msg);
    string getMessage() const;
};
