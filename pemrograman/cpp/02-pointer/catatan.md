# Catatan - Pointer

## Dasar Pointer

```cpp
int umur = 20;

int* ptr = &umur;
```

Artinya: membuat variabel bernama `ptr` yang tugasnya menyimpan alamat dari variabel `umur`.

Sekarang kita punya tiga hal:

| Ekspresi | Isi | Keterangan |
|---|---|---|
| `umur` | `20` | Nilai variabel. |
| `&umur` | `0x100` | Alamat variabel. |
| `ptr` | `0x100` | Alamat yang disimpan pointer. |
| `*ptr` | `20` | Nilai di alamat yang ditunjuk pointer. |

```text
umur
  │
  ▼
Nilai
 20

&umur
  │
  ▼
Alamat
 0x100

ptr
  │
  ▼
Alamat
 0x100

*ptr
  │
  ▼
Nilai
 20
```

## Perbedaan `umur` dan `*ptr`

`*ptr` dan `umur` menghasilkan nilai yang sama, tetapi jalannya berbeda:

```text
umur
  │
  ▼
langsung mengambil nilai

ptr
  │
  ▼
ambil alamat
  │
  ▼
datangi alamat
  │
  ▼
ambil nilainya
```

Pointer hanya menyimpan alamat. Selama alamat itu masih menunjuk ke `umur`, setiap perubahan pada `umur` akan terlihat ketika kita mengakses `*ptr`.

## Mengubah Nilai Melalui Pointer

```cpp
int umur = 20;
int* ptr = &umur;

*ptr = 50;

cout << umur << endl; // 50
```

Alamat yang disimpan oleh `ptr` tetap sama karena `ptr` masih menunjuk ke variabel `umur`. Yang berubah adalah nilai yang berada di alamat tersebut, bukan alamatnya.

## Assignment: Variabel vs Pointer

```cpp
int umur = 20;
int* ptr = &umur;

umur = 30; // assignment melalui variabel
*ptr = 40; // assignment melalui pointer
umur = 50; // assignment melalui variabel
```

Keduanya mengubah nilai yang sama karena menunjuk ke alamat yang sama. Baris terakhir yang dieksekusi adalah `umur = 50`, sehingga `umur` dan `*ptr` sama-sama bernilai `50`.

## `nullptr`

`nullptr` adalah nilai khusus yang menunjukkan bahwa pointer tidak menunjuk ke objek apa pun.

```cpp
int* ptr = &umur;
ptr = nullptr;
```

Setelah `ptr = nullptr`, pointer tidak boleh di-dereference. Membaca `*ptr` ketika `ptr` bernilai `nullptr` adalah undefined behavior dan biasanya menyebabkan crash.

`nullptr` bukan sekadar angka `0`; sebagai programmer, kita memahaminya sebagai "tidak menunjuk ke objek apa pun".

## Catatan Pembelajaran

Pointer adalah dasar dari pengelolaan memori dinamis dan struktur data di C++. Pahami dulu hubungan antara variabel, alamat, dan nilai sebelum lanjut ke reference, stack, dan heap.
