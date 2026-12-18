#include <iostream>
#include "stack.hpp"
#include "stack.cpp"

using std::cout, std::endl;

int main(){
    stack<int, 5> qx;

    qx.push(10);
    qx.push(20);
    qx.push(30);

    cout << qx.pop() << endl;

    return 0;
}
