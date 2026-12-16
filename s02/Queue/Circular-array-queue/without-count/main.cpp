#include <iostream>
#include "queue.hpp"

using std::string, std::cout, std::endl;

int main(){
    queue<string, 5> qx;

    qx.enqueue("Hello");
    qx.enqueue("Hi");
    qx.enqueue("SALAM");

    cout << qx.showFront() << endl;

    return 0;
}
