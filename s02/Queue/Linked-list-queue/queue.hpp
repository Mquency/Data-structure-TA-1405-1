#pragma once

template<typename T>
struct node{
    T data;
    node<T>* next;
};

template<typename T>
struct queue{
    node<T>* front = nullptr;
    node<T>* rear = nullptr;

    bool isEmpty();

    void enqueue(T);
    T dequeue();
    T showFront();

    ~queue();
};
