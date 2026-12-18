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
        if(currentNode->next == nullptr){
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
        head->prev = nullptr;
        head->next = nullptr;
        head->data = value;

        return;
    }

    newNode->prev = nullptr;
    newNode->next = head;
    newNode->data = value;
    head->prev = newNode;
    head = newNode;
}

template<typename T>
void linkedList<T>::addLast(T value){
    node<T>* newNode = new node<T>;

    if(head == nullptr){
        head = newNode;
        head->prev = nullptr;
        head->next = nullptr;
        head->data = value;

        return;
    }

    node<T>* currentNode = head;

    while(currentNode->next != nullptr){
        currentNode = currentNode->next;
    }

    newNode->data = value;
    newNode->next = nullptr;
    newNode->prev = currentNode;
    currentNode->next = newNode;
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
        if(currentNode->next == nullptr){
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
    head = head->next;
    head->prev = nullptr;
    delete temp;
}

template<typename T>
void linkedList<T>::deleteLast(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }
    node<T>* last = head;

    while(last->next != nullptr){
        last = last->next;
    }

    last->prev->next = nullptr;
    delete last;
}

template<typename T>
void linkedList<T>::deleteThis(int x){
    node<T>* target = head;

    for(int i = 0; i < x; i++){
        if(target->next == nullptr){
            cout << "index out of order..." << endl;
            exit(1);
        }
        target = target->next;
    }

    target->prev->next = target->next;
    target->next->prev = target->prev;
    delete target;
}
