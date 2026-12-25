#include <iostream>
using namespace std;

int main(){
    int umur = 20;

    int* ptr = &umur;

    cout << "Nilai Umur     : " << umur << endl;
    cout << "Alamat Umur    : " << &umur << endl;

    cout << endl;

    cout << "Isi ptr        : " << ptr << endl;
    cout << "Nilai *ptr     : " << *ptr << endl;

    cout << endl;

    *ptr = 50;
    cout << "Umur Sekarang  : " << *ptr << endl;

    return 0;
}