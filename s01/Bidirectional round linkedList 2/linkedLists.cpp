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
        if(currentNode->next == head){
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
        head->data = value;
        head->prev = head;
        head->next = head;
        tail = &head->prev;

        return;
    }

    newNode->data = value;
    newNode->prev = *tail;
    newNode->next = head;
    (*tail)->next = newNode;
    head->prev = newNode;
    head = newNode;
}

void linkedList::addLast(int value){
    node* newNode = new node;

    if(head == nullptr){
        head = newNode;
        head->prev = head;
        head->next = head;
        head->data = value;
        tail = &head->prev;

        return;
    }

    newNode->data = value;
    newNode->next = head;
    newNode->prev = *tail;
    (*tail)->next = newNode;
    head->prev = newNode;
}

void linkedList::addNext(int mem, int value){
    if(head == nullptr){
        cout << "There are no member in the list...";
        exit(1);
    }

    node* newNode = new node;
    node* currentNode = head;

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

void linkedList::deleteFirst(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }
    node* temp = head;
    (*tail)->next = head->next;
    head->next->prev = *tail;
    head = head->next;
    delete temp;
}

void linkedList::deleteLast(){
    if(head == nullptr){
        cout << "There are no members in the List..." << endl;
        exit(1);
    }

    (*tail)->prev->next = head;
    head->prev = (*tail)->prev;
    delete *tail;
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
