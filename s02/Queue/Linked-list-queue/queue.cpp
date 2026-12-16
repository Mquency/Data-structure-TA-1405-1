#include "queue.hpp"
#include <stdexcept>

using namespace std;

template<typename T>
bool queue<T>::isEmpty(){
    return front == nullptr;
}

template<typename T>
void queue<T>::enqueue(T value){
    node<T>* newNode = new node<T>;
    newNode->data = value;
    newNode->next = nullptr;

    if(isEmpty()){
        front = rear = newNode;
    }
    else{
        rear->next = newNode;
        rear = newNode;
    }
}

template<typename T>
T queue<T>::dequeue(){
    if (isEmpty()) {
        throw underflow_error("Queue is empty...");
    }

    node<T>* temp = front;
    T value = temp->data;

    front = front->next;

    if(front == nullptr){
        rear = nullptr;
    }

    delete temp;
    return value;
}

template<typename T>
T queue<T>::showFront(){
    if(isEmpty()){
        throw underflow_error("Queue is empty...");
    }

    return front->data;
}

template<typename T>
queue<T>::~queue(){
    while(!isEmpty()){
        dequeue();
    }
}
