#include <iostream>
using namespace std;

int main()
{
    char nilai = 'Z';

    cout << "Karakter : " << nilai << endl;
    cout << "ASCII    : " << (int)nilai << endl;
    cout << "Alamat   : " << static_cast<void*>(&nilai) << endl;

    return 0;
}