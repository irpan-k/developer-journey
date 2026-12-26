// PERINGATAN: Ini adalah contoh kesalahan, bukan kode untuk ditiru.
// Variabel x dideklarasikan di dalam fungsi belajar(), sehingga hanya hidup
// di scope fungsi tersebut. Baris yang mengakses x dari main() sengaja
// dikomentari karena akan gagal dikompilasi jika di-uncomment.
// Pelajari penjelasannya di ../catatan.md.

#include <iostream>
using namespace std;

void belajar(){
    int x = 100;
}

int main(){
    belajar();

    //cout << x; // error
}
