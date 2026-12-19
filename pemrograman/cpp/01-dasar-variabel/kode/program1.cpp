#include <iostream>
using namespace std;

int main()
{
    int umur = 20;
    double tinggi = 157.5;
    char nilai = 'A';

    cout << "Umur   : " << umur << endl;
    cout << "Alamat : " << &umur << endl;

    cout << endl;

    cout << "Tinggi : " << tinggi << endl;
    cout << "Alamat : " << &tinggi << endl;

    cout << endl;

    cout << "Nilai  : " << nilai << endl;
    cout << "Alamat : " << &nilai << endl;
}