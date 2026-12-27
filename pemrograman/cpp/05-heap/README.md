# 05 - Heap

## Tujuan Pembelajaran
Memahami alokasi memori dinamis di heap dengan `new` dan `delete`, serta memahami dangling pointer dan `nullptr`.

## Materi yang Dipelajari
- Mengalokasikan memori di heap dengan `new`.
- Membebaskan memori dengan `delete`.
- Memahami bahwa `delete` hanya menghapus objek yang ditunjuk, bukan pointer-nya.
- Mengenal dangling pointer dan undefined behavior.
- Mengatur pointer ke `nullptr` setelah `delete`.

## Daftar Program

| File | Deskripsi |
|---|---|
| `heap-dasar.cpp` | Alokasi memori dengan `new`, membaca nilai, lalu membebaskan dengan `delete`. |

## Contoh Kesalahan

Program berikut sengaja mendemonstrasikan kesalahan dan **tidak aman dijalankan**.

| File | Kesalahan | Pelajaran |
|---|---|---|
| `dangling-pointer-heap.cpp` | Membaca `*ptr` setelah `delete ptr`. | `delete` membebaskan objek di heap, tetapi pointer masih menyimpan alamat lama (dangling pointer). |
| `dereference-nullptr.cpp` | Melakukan dereference `*ptr` setelah `ptr = nullptr`. | `nullptr` tidak menunjuk ke objek apa pun; dereference-nya adalah undefined behavior. |

## Catatan Pembelajaran
`new` meminta ruang di heap dan mengembalikan alamatnya. `delete` membebaskan objek di heap, tetapi tidak menghapus pointer di stack. Setelah `delete`, atur pointer ke `nullptr` agar tidak menjadi dangling pointer.

Penjelasan lengkap dan visualisasi stack/heap tersedia di [catatan.md](catatan.md).
