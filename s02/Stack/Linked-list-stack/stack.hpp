#pragma once

template<typename T>
struct node{
    T data;
    node<T>* next;
};

template<typename T>
struct stack{
    node<T>* top = nullptr;

    bool isEmpty();

    void push(T);
    T pop();
    T showTop();

    ~stack();
};
