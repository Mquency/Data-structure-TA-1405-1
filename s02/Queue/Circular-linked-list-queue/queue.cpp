#include "queue.hpp"
#include <stdexcept>

using namespace std;

template<typename T>
bool queue<T>::isEmpty(){
    return rear == nullptr;
}

template<typename T>
void queue<T>::enqueue(T value){
    node<T>* newNode = new node<T>;
    newNode->data = value;
    newNode->next = nullptr;

    if(isEmpty()){
        rear = newNode;
        rear->next = rear;
    }
    else{
        newNode->next = rear->next;
        rear->next = newNode;
        rear = newNode;
    }
}

template<typename T>
T queue<T>::dequeue(){
    if (isEmpty()) {
        throw underflow_error("Queue is empty...");
    }

    node<T>* front = rear->next;
    T value = front->data;

    if(front == rear){
        rear = nullptr;
    }
    else{
        rear->next = front->next;
    }

    delete front;
    return value;
}

template<typename T>
T queue<T>::showFront(){
    if(isEmpty()){
        throw underflow_error("Queue is empty...");
    }

    return rear->next->data;
}

template<typename T>
queue<T>::~queue(){
    while(!isEmpty()){
        dequeue();
    }
}
