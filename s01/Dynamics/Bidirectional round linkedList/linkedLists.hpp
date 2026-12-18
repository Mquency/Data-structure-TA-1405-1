#pragma once

template<typename T>
struct node {
    T data;
    node<T>* prev = nullptr;
    node<T>* next = nullptr;
};

template<typename T>
struct linkedList{
    node<T>* head = nullptr;

    node<T>* member(int);

    void addFirst(T);
    void addLast(T);
    void addNext(int, T);

    void deleteFirst();
    void deleteLast();
    void deleteThis(int);
};
