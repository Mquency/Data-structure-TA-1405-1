#include <iostream>
#include "queue.hpp"

using std::string, std::cout, std::endl;

int main(){
    queue<int> qx;

    qx.enqueue(100);
    qx.enqueue(200);

    cout << qx.dequeue() << endl;

    return 0;
}
