#include "queue.hpp"
#include <stdexcept>

using namespace std;

template<typename T, size_t capacity>
bool queue<T, capacity>::isEmpty(){
    return front == rear;
}

template<typename T, size_t capacity>
bool queue<T, capacity>::isFull(){
    return (rear + 1) % capacity == front;
}

template<typename T, size_t capacity>
void queue<T, capacity>::enqueue(T value){
    if(isFull()){
        throw overflow_error("Queue is full...");
    }

    data[rear] = value;
    rear = (rear + 1) % capacity;
}

template<typename T, size_t capacity>
T queue<T, capacity>::dequeue(){
    if (isEmpty()) {
        throw underflow_error("Queue is empty...");
    }

    T value = data[front];
    front = (front + 1) % capacity;

    return value;
}

template<typename T, size_t capacity>
T queue<T, capacity>::showFront(){
    if(isEmpty()){
        throw underflow_error("Queue is empty...");
    }

    return data[front];
}
