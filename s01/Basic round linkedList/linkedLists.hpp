#pragma once

struct node {
    int data;
    node* next = nullptr;
};

struct linkedList{
    node* head = nullptr;

    node* member(int);

    void addFirst(int);
    void addLast(int);
    void addNext(int, int);

    void deleteFirst();
    void deleteLast();
    void deleteThis(int);
};
