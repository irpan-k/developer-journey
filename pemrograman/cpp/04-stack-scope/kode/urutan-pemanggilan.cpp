#include <iostream>
using namespace std;

void fungsiA()
{
    int a = 10;

    cout << "A = " << a << endl;
}

void fungsiB()
{
    int b = 20;

    cout << "B = " << b << endl;
}

int main()
{
    int x = 5;

    fungsiA();

    fungsiB();

    cout << "X = " << x << endl;
}