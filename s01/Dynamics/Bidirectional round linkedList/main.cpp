#include <iostream>
#include "linkedLists.hpp"
#include "linkedLists.cpp"

using namespace std;

int main(){
    linkedList<int> mani;

    mani.addFirst(10);
    mani.addLast(99);
    mani.addNext(0, 20);

    cout << mani.member(0)->data << mani.member(1)->data << mani.member(2)->data << endl;
    cout << mani.member(2)->prev->data << endl;

    return 0;
}
