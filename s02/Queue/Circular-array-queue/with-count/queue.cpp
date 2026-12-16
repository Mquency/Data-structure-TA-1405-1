#include "queue.hpp"
#include <stdexcept>

using namespace std;

template<typename T, size_t capacity>
bool queue<T, capacity>::isEmpty(){
    return count == 0;
}

template<typename T, size_t capacity>
bool queue<T, capacity>::isFull(){
    return count == capacity;
}

template<typename T, size_t capacity>
void queue<T, capacity>::enqueue(T value){
    if(isFull()){
        throw overflow_error("Queue is full...");
    }

    rear = (rear + 1) % capacity;
    data[rear] = value;
    count++;
}

template<typename T, size_t capacity>
T queue<T, capacity>::dequeue(){
    if (isEmpty()) {
        throw underflow_error("Queue is empty...");
    }

    T value = data[front];
    front = (front + 1) % capacity;
    count--;

    return value;
}

template<typename T, size_t capacity>
T queue<T, capacity>::showFront(){
    if(isEmpty()){
        throw underflow_error("Queue is empty...");
    }

    return data[front];
}
