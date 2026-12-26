#include <iostream>
using namespace std;

void fungsiA()
{
    int a = 10;
    cout << "Alamat a : " << &a << endl;
}

void fungsiB()
{
    int b = 20;
    cout << "Alamat b : " << &b << endl;
}

int main()
{
    int x = 5;

    cout << "Alamat x : " << &x << endl;

    fungsiA();

    fungsiB();

    return 0;
}