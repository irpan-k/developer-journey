// PERINGATAN: Ini adalah contoh kesalahan, bukan kode untuk ditiru.
// Fungsi buatAngka() mengembalikan alamat variabel lokal x yang akan
// dihapus saat fungsi selesai. Pointer yang menerima alamat tersebut
// menjadi dangling pointer, dan membaca *ptr adalah undefined behavior.
// Pelajari penjelasannya di ../catatan.md.

#include <iostream>
using namespace std;

int* buatAngka()
{
    int x = 100;

    return &x;
}

int main()
{
    int* ptr = buatAngka();

    cout << *ptr << endl;
}
