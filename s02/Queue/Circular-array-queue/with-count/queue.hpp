#pragma once
#include <cstddef>

template<typename T, size_t capacity>
struct queue{
    T data[capacity];
    int front = 0;
    int rear = -1;
    int count = 0;

    bool isEmpty();
    bool isFull();

    void enqueue(T);
    T dequeue();
    T showFront();
};
