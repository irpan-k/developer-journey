#include <iostream>
using namespace std;

void belajar()
{
    int x = 100;
    cout << "Di dalam fungsi : " << x << endl;
}

int main()
{
    int umur = 20;

    cout << "Sebelum fungsi : " << umur << endl;

    belajar();

    cout << "Sesudah fungsi : " << umur << endl;

    return 0;
}