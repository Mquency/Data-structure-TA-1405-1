#include <iostream>
#include "queue.hpp"

using std::cout, std::endl;

int main(){
    queue<int, 5> qx;

    qx.enqueue(10);
    qx.enqueue(20);
    qx.enqueue(30);

    cout << qx.dequeue() << endl;

    return 0;
}
