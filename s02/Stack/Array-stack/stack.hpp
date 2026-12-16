#pragma once
#include <cstddef>

template<typename T, size_t capacity>
struct stack{
    T data[capacity];
    int top = -1;

    bool isEmpty();
    bool isFull();

    void push(T);
    T pop();
    T showTop();
};
