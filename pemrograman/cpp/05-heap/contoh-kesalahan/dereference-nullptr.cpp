// PERINGATAN: Ini adalah contoh kesalahan, bukan kode untuk ditiru.
// Setelah ptr = nullptr, pointer tidak menunjuk ke objek apa pun.
// Melakukan dereference *ptr pada nullptr adalah undefined behavior
// dan biasanya menyebabkan program crash.
// Pelajari penjelasannya di ../catatan.md.

#include <iostream>
using namespace  std;

int main(){
    int* ptr = new int(100);

    cout << *ptr << endl;

    delete ptr;

    ptr = nullptr; //tidak menunjuk ke objek apa pun

    cout << *ptr << endl;
}
