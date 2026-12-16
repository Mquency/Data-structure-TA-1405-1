#include <iostream>
#include "queue.hpp"

using std::string, std::cout, std::endl;

int main(){
    queue<double> qx;

    qx.enqueue(3.14);
    qx.enqueue(2.71);

    cout << qx.dequeue() << endl;

    return 0;
}
