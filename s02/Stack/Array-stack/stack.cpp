#include "stack.hpp"
#include <stdexcept>

using namespace std;

template<typename T, size_t capacity>
bool stack<T, capacity>::isEmpty(){
    return top == -1;
}

template<typename T, size_t capacity>
bool stack<T, capacity>::isFull(){
    return top == capacity - 1;
}

template<typename T, size_t capacity>
void stack<T, capacity>::push(T value){
    if(isFull()){
        throw overflow_error("Stack is full...");
    }

    data[++top] = value;
}

template<typename T, size_t capacity>
T stack<T, capacity>::pop(){
    if(isEmpty()){
        throw underflow_error("Stack is empty...");
    }

    return data[top--];
}

template<typename T, size_t capacity>
T stack<T, capacity>::showTop(){
    if(isEmpty()){
        throw underflow_error("Stack is empty...");
    }

    return data[top];
}
