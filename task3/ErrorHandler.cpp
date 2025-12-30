#include "ErrorHandler.h"

void ErrorHandler::handle(const MyException& e) {
    cout << "Error: " << e.getMessage() << endl;
}
