#include <iostream>

using namespace std;

struct node{
    int data;
    node* next = nullptr;
};

int main(){
    node a, b, c;
    a.data = 5;
    b.data = 10;
    c.data = 15;

    a.next = &b;
    b.next = &c;

    cout << a.data << endl
        << a.next->data << endl
        << a.next->next->data << endl;

    return 0;
}
