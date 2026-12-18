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
        head->prev = head;
        head->next = head;
        head->data = value;

        return;
    }

    newNode->data = value;
    newNode->prev = head->prev;
    newNode->next = head;
    head->prev->next = newNode;
    head->prev = newNode;
    head = newNode;
}

template<typename T>
void linkedList<T>::addLast(T value){
    node<T>* newNode = new node<T>;

    if(head == nullptr){
        head = newNode;
        head->prev = head;
        head->next = head;
        head->data = value;

        return;
    }

    newNode->data = value;
    newNode->next = head;
    newNode->prev = head->prev;
    head->prev->next = newNode;
    head->prev = newNode;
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

    newNode->data = value;
    newNode->next = currentNode->next;
    newNode->prev = currentNode;
    currentNode->next->prev = newNode;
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
    head->prev->next = head->next;
    head->next->prev = head->prev;
    head = head->next;
    delete temp;
}

template<typename T>
void linkedList<T>::deleteLast(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }

    node<T>* last = head->prev;

    last->prev->next = head;
    head->prev = last->prev;
    delete last;
}

template<typename T>
void linkedList<T>::deleteThis(int x){
    node<T>* target = head;

    for(int i = 0; i < x; i++){
        if(target->next == head){
            cout << "index out of order..." << endl;
            exit(1);
        }
        target = target->next;
    }

    target->prev->next = target->next;
    target->next->prev = target->prev;
    delete target;
}
