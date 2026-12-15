#include <iostream>

using namespace std;

int main(){
    int variable = 1234;
    int& ref = variable;

    cout << "variable value: \t" << variable
        << endl << "variable address: \t" << &variable
        << endl << "----------------------------------------"
        << endl << "ref value: \t\t" << ref
        << endl << "ref address: \t\t" << &ref;

    return 0;
}
