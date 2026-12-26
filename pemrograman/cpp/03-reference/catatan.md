# Catatan - Reference

## Dasar Reference

```cpp
int umur = 20;

int& ref = umur;
```

Artinya: membuat reference bernama `ref` yang menjadi nama lain dari `umur`.

```text
umur ──┐
       ├──► [ 20 ]
ref  ──┘
```

Baik `umur` maupun `ref` menunjuk ke data yang sama. Tidak ada proses dereference (`*`) ketika kita memakai `ref`.

## Mengubah Nilai Melalui Reference

```cpp
int umur = 20;
int& ref = umur;

ref = 100;

cout << umur << endl; // 100
cout << ref << endl;  // 100
```

Karena `ref` adalah nama lain dari `umur`, mengubah `ref` sama dengan mengubah `umur`.

## Pointer vs Reference

| Pointer | Reference |
|---|---|
| Menyimpan alamat. | Alias dari variabel. |
| Bisa bernilai `nullptr`. | Harus selalu terhubung ke suatu variabel. |
| Bisa diarahkan ke variabel lain. | Tidak bisa diubah menjadi alias variabel lain. |
| Perlu `*` untuk mengakses nilai. | Langsung digunakan seperti variabel biasa. |

## Catatan Pembelajaran

Reference lebih sederhana digunakan ketika kita hanya butuh nama lain untuk variabel yang sudah ada, sedangkan pointer memberi fleksibilitas lebih karena bisa menunjuk ke alamat lain atau bernilai `nullptr`.
