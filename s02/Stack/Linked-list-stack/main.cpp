#include <iostream>
#include "stack.hpp"
#include "stack.cpp"

using std::string, std::cout, std::endl;

int main(){
    stack<string> qx;

    qx.push("Hello");
    qx.push("Hi");
    qx.push("SALAM");

    cout << qx.pop() << endl;

    return 0;
}
