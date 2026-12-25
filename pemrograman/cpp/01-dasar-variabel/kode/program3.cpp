#include <iostream>
using namespace std;

int main(){
    string nama = "Irfan Kurniawan";
    int umur = 20;
    double tinggiBadan = 157.5;
    bool lulus = false;

    cout << "Nama : " << &nama << endl;
    cout << "Umur : " << &umur << endl;
    cout << "Tinggi Badan : " << &tinggiBadan << endl;
    cout << "Lulus : " << boolalpha << &lulus << endl;

    return 0;
}
