#include "queue.hpp"
#include <stdexcept>

using namespace std;

template<typename T, size_t capacity>
bool queue<T, capacity>::isEmpty(){
    return front > rear;
}

template<typename T, size_t capacity>
bool queue<T, capacity>::isFull(){
    return rear == capacity - 1;
}

template<typename T, size_t capacity>
void queue<T, capacity>::enqueue(T value){
    if(isFull()){
        throw overflow_error("Queue is full...");
    }

    data[++rear] = value;
}

template<typename T, size_t capacity>
T queue<T, capacity>::dequeue(){
    if (isEmpty()) {
        throw underflow_error("Queue is empty...");
    }

    return data[front++];
}

template<typename T, size_t capacity>
T queue<T, capacity>::showFront(){
    if(isEmpty()){
        throw underflow_error("Queue is empty...");
    }

    return data[front];
}
