#include "stack.hpp"
#include <stdexcept>

using namespace std;

template<typename T>
bool stack<T>::isEmpty(){
    return top == nullptr;
}

template<typename T>
void stack<T>::push(T value){
    node<T>* newNode = new node<T>;
    newNode->data = value;
    newNode->next = top;

    top = newNode;
}

template<typename T>
T stack<T>::pop(){
    if(isEmpty()){
        throw underflow_error("Stack is empty...");
    }

    node<T>* temp = top;
    T value = temp->data;

    top = top->next;

    delete temp;
    return value;
}

template<typename T>
T stack<T>::showTop(){
    if(isEmpty()){
        throw underflow_error("Stack is empty...");
    }

    return top->data;
}

template<typename T>
stack<T>::~stack(){
    while(!isEmpty()){
        pop();
    }
}
