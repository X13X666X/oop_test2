#include "MyException.h"

MyException::MyException(const string& msg) : message(msg) {}
string MyException::getMessage() const { return message; }