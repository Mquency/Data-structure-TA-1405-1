#include <iostream>

using namespace std;

struct node{
    int data;
    node* next = nullptr;
};

int main(){
    node* a = new node;
    a->next = new node;
    a->next->next = new node;

    a->data = 5;
    a->next->data = 10;
    a->next->next->data = 15;

    cout << a->data << endl
        << a->next->data << endl
        << a->next->next->data << endl;

    return 0;
}
