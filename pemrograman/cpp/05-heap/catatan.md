# Catatan - Heap

## Dasar `new` dan `delete`

```cpp
#include <iostream>
using namespace std;

int main()
{
    int* ptr = new int(100);

    cout << *ptr << endl;

    delete ptr;

    return 0;
}
```

### Apa yang Sebenarnya Dilakukan `new`?

Saat komputer membaca `new int(100);`, ada tiga langkah:

1. **Meminta ruang di Heap** — misalnya diberikan alamat `0x500`.
2. **Mengisi ruang tersebut** — heap sekarang berisi:

   ```text
   Alamat      Isi
   0x500       100
   ```

3. **`new` mengembalikan alamatnya, bukan nilainya** — hasil dari `new int(100)` adalah `0x500`. Alamat itulah yang disimpan ke dalam `ptr`.

Jadi:

```cpp
int* ptr = new int(100);
```

seolah-olah sama dengan:

```cpp
int* ptr;
ptr = 0x500;
```

Tentu kita tidak menulis alamat secara manual, tetapi itulah yang terjadi di balik layar.

## Visualisasi Stack dan Heap

```text
                STACK

+----------------------------+
| ptr = 0x500                |
+----------------------------+

              │
              ▼

                 HEAP

Alamat        Isi

0x500  --->   100
```

Ketika kita menulis `cout << *ptr;`, komputer membaca:

```text
ptr
 │
 ▼
0x500
 │
 ▼
Pergi ke Heap
 │
 ▼
Ambil isi alamat itu
 │
 ▼
100
```

Makanya outputnya `100`.

## Apa yang Dilakukan `delete`?

```cpp
delete ptr;
```

Komputer berkata: "Bebaskan memori Heap yang berada di alamat `0x500`." Jadi heap menjadi kosong.

Tetapi stack masih seperti ini:

```text
STACK
+------------------+
| ptr = 0x500      |
+------------------+
```

`ptr` masih ada! `delete` tidak menghapus pointer; `delete` hanya menghapus objek yang ditunjuk pointer.

Setelah `delete`, keadaan memori menjadi:

```text
STACK

+------------------+
| ptr = 0x500      |
+------------------+

        │
        ▼

HEAP

(kosong)
```

`ptr` masih menunjuk ke alamat lama, tetapi alamat itu sudah tidak memiliki objek lagi. Pointer seperti ini disebut **dangling pointer**.

## Dangling Pointer Setelah `delete`

```cpp
int* ptr = new int(100);

delete ptr;

cout << *ptr; // undefined behavior
```

Awalnya:

```text
STACK                    HEAP

ptr ────────────────→   [ 100 ]
```

Setelah `delete ptr;`:

```text
STACK                    HEAP

ptr ────────────────→   [ sudah tidak valid ]
```

Yang penting: `ptr` masih menyimpan alamatnya, tetapi alamat tersebut tidak lagi memiliki objek `int` yang boleh kita akses.

Lalu `cout << *ptr;` berarti: "Pergi ke alamat yang disimpan `ptr`, lalu ambil nilainya." Masalahnya, kita sedang mencoba membaca memori yang sudah tidak menjadi milik objek tersebut.

### Apakah Hasilnya `0`?

Belum tentu. Bisa saja program mencetak `100`, `0`, angka lain, atau crash. C++ tidak menjamin hasilnya. Itulah yang disebut **undefined behavior (UB)**.

Jika menemukan program yang mencetak `100` setelah `delete`, jangan berpikir "berarti `delete` tidak bekerja". `delete` tetap bekerja; masalahnya adalah kita mengakses sesuatu yang sudah tidak boleh diakses.

## `nullptr` Setelah `delete`

```cpp
int* ptr = new int(100);

cout << *ptr << endl;

delete ptr;

ptr = nullptr;

cout << *ptr << endl; // undefined behavior
```

Setelah `ptr = nullptr`, isi `ptr` bukan sekadar angka `0`. Lebih tepatnya, `nullptr` adalah nilai khusus yang menunjukkan bahwa pointer tidak menunjuk ke objek apa pun.

```text
ptr ─────→ tidak menunjuk ke mana pun
```

Walaupun dalam beberapa konteks `nullptr` memiliki representasi yang berkaitan dengan null pointer, sebagai programmer kita sebaiknya memahami `nullptr` sebagai "tidak menunjuk ke objek", bukan sebagai angka nol.

Dereference `*ptr` setelah `ptr = nullptr` adalah undefined behavior dan biasanya menyebabkan crash.

## Stack vs Heap

| Stack | Heap |
|---|---|
| Area memori untuk data lokal dengan lifetime mengikuti scope/fungsi. | Area memori untuk dynamic allocation. |
| Variabel lokal dihapus saat fungsi selesai. | Lifetime objek dikelola secara terpisah dari scope variabel lokal. |
| Cepat dan otomatis. | Alokasi dengan `new` dan pembebasan dengan `delete`. |

## Catatan Pembelajaran

`new` mengembalikan alamat objek di heap, sedangkan `delete` membebaskan objek tersebut. Setelah `delete`, atur pointer ke `nullptr` agar tidak menjadi dangling pointer, dan jangan pernah melakukan dereference pada pointer `nullptr`.
