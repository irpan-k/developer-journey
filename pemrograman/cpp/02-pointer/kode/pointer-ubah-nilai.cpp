#include <iostream>
using namespace std;

int main(){
    int umur = 20;

    int* ptr = &umur;

    cout << "Alamat ptr     : " << ptr << endl;
    cout << "Alamt &umur    : " << &umur << endl;

    cout << endl;

    *ptr = 50;

    cout << "Alamat ptr     : " << ptr << endl;
    cout << "Alamat &umur   : " << &umur << endl;

    cout << endl;

    cout << "Umur           : " << umur << endl;
}