#include <iostream>
using namespace std;

int main(){
    int umur = 20;

    int* ptr = &umur;

    cout << ptr << endl;

    *ptr = 50;
    ptr = nullptr;

    cout << ptr << endl;
    cout << umur << endl;

    return 0;
}