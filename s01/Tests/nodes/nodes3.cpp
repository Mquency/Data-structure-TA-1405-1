#include <iostream>

using namespace std;

struct node{
    int data;
    node* next = nullptr;
};

int main(){
    node* head = new node;
    head->next = new node;
    head->next->next = new node;

    head->data = 5;
    head->next->data = 10;
    head->next->next->data = 15;

    cout << head->data << endl
        << head->next->data << endl
        << head->next->next->data << endl;

    return 0;
}
