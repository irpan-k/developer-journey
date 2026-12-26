#include <iostream>
using namespace std;

int main()
{
    int umur = 20;

    int& ref = umur; // ref = nama lain dari umur

    cout << umur << endl;
    cout << ref << endl;

    cout << endl;

    ref = 100;

    cout << umur << endl;
    cout << ref << endl;

    return 0;
}