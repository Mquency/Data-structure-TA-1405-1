#include "linkedLists.hpp"
#include <iostream>

using namespace std;

// Member
template<typename T>
node<T>* linkedList<T>::member(int x){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }

    node<T>* currentNode = head;

    for(int i = 0; i < x; i++){
        if(currentNode->next == head){
            cout << "index out of order..." << endl;
            exit(1);
        }
        currentNode = currentNode->next;
    }

    return currentNode;
}

// Adds
template<typename T>
void linkedList<T>::addFirst(T value){
    node<T>* newNode = new node<T>;

    if(head == nullptr){
        head = newNode;
        head->next = head;
        head->data = value;

        return;
    }

    node<T>* last = head;
    while(last->next != head){
        last = last->next;
    }

    newNode->next = head;
    newNode->data = value;
    last->next = newNode;
    head = newNode;
}

template<typename T>
void linkedList<T>::addLast(T value){
    node<T>* newNode = new node<T>;

    if(head == nullptr){
        head = newNode;
        head->next = head;
        head->data = value;

        return;
    }

    node<T>* currentNode = head;

    while(currentNode->next != head){
        currentNode = currentNode->next;
    }

    currentNode->next = newNode;
    newNode->data = value;
    newNode->next = head;
}

template<typename T>
void linkedList<T>::addNext(int mem, T value){
    if(head == nullptr){
        cout << "There are no member in the list...";
        exit(1);
    }

    node<T>* newNode = new node<T>;
    node<T>* currentNode = head;

    for(int i = 0; i < mem; i++){
        if(currentNode->next == head){
            cout << "index out of order..." << endl;
            exit(1);
        }
        currentNode = currentNode->next;
    }

    newNode->next = currentNode->next;
    newNode->data = value;
    currentNode->next = newNode;
}

// Deletes

template<typename T>
void linkedList<T>::deleteFirst(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }
    node<T>* temp = head;
    node<T>* last = head;
    while(last->next != head){
        last = last->next;
    }

    head = head->next;
    last->next = head;

    delete temp;
}

template<typename T>
void linkedList<T>::deleteLast(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }
    node<T>* tail = nullptr;
    node<T>* last = head;

    while(last->next != head){
        tail = last;
        last = last->next;
    }

    tail->next = head;
    delete last;
}

template<typename T>
void linkedList<T>::deleteThis(int x){
    node<T>* target = head;
    node<T>* targetPrev = nullptr;

    for(int i = 0; i < x; i++){
        if(target->next == head){
            cout << "index out of order..." << endl;
            exit(1);
        }
        targetPrev = target;
        target = target->next;
    }

    targetPrev->next = target->next;
    delete target;
}
