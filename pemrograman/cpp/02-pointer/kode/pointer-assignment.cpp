#include <iostream>
using namespace std;

int main()
{
    int umur = 20;

    int* ptr = &umur;

    umur = 30; // assignment (memberi nilai baru).

    *ptr = 40; // assignment (memberi nilai baru).

    umur = 50; // assignment (memberi nilai baru).

    cout << umur << endl;
    cout << *ptr << endl;
}