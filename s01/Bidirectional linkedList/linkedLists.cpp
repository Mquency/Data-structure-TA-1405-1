#include "linkedLists.hpp"
#include <iostream>

using namespace std;

// Member
node* linkedList::member(int x){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }

    node* currentNode = head;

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
void linkedList::addFirst(int value){
    node* newNode = new node;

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

void linkedList::addLast(int value){
    node* newNode = new node;

    if(head == nullptr){
        head = newNode;
        head->prev = nullptr;
        head->next = nullptr;
        head->data = value;

        return;
    }

    node* currentNode = head;

    while(currentNode->next != nullptr){
        currentNode = currentNode->next;
    }

    newNode->data = value;
    newNode->next = nullptr;
    newNode->prev = currentNode;
    currentNode->next = newNode;
}

void linkedList::addNext(int mem, int value){
    if(head == nullptr){
        cout << "There are no member in the list...";
        exit(1);
    }

    node* newNode = new node;
    node* currentNode = head;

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

void linkedList::deleteFirst(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }
    node* temp = head;
    head = head->next;
    head->prev = nullptr;
    delete temp;
}

void linkedList::deleteLast(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }
    node* last = head;

    while(last->next != nullptr){
        last = last->next;
    }

    last->prev->next = nullptr;
    delete last;
}

void linkedList::deleteThis(int x){
    node* target = head;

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
