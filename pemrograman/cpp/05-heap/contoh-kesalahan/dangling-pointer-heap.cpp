// PERINGATAN: Ini adalah contoh kesalahan, bukan kode untuk ditiru.
// Setelah delete ptr, objek di heap sudah dibebaskan tetapi ptr masih
// menyimpan alamat lama (dangling pointer). Membaca *ptr setelah delete
// adalah undefined behavior: output tidak pasti dan bisa saja crash.
// Pelajari penjelasannya di ../catatan.md.

#include <iostream>
using namespace std;

int main(){
    int* ptr = new int(100);

    delete ptr;

    cout << *ptr; //Output tidak pasti (dangling pointer / undefined behavior)
}
