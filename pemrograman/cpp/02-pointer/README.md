# 02 - Pointer

## Tujuan Pembelajaran
Memahami cara kerja pointer: menyimpan alamat memori, membaca nilai melalui alamat, dan mengubah nilai variabel melalui pointer.

## Materi yang Dipelajari
- Deklarasi pointer dan mengambil alamat dengan operator `&`.
- Mengakses nilai melalui pointer dengan operator dereference `*`.
- Mengubah nilai variabel melalui pointer.
- Memahami bahwa alamat yang disimpan pointer tetap, sedangkan nilai di alamat tersebut dapat berubah.
- Mengenal `nullptr` sebagai pointer yang tidak menunjuk ke objek apa pun.

## Daftar Program

| File | Deskripsi |
|---|---|
| `pointer-dasar.cpp` | Membaca alamat, melakukan dereference, dan mengubah nilai melalui pointer. |
| `pointer-ubah-nilai.cpp` | Membuktikan alamat pointer tetap sama saat nilai variabel diubah. |
| `pointer-assignment.cpp` | Membandingkan assignment melalui variabel dan melalui pointer. |
| `pointer-nullptr.cpp` | Eksperimen mengatur pointer ke `nullptr`. |

## Catatan Pembelajaran
Pointer hanya menyimpan alamat. Selama alamat tersebut masih menunjuk ke variabel yang valid, perubahan pada variabel akan terlihat ketika pointer di-dereference.

Penjelasan lengkap dan visualisasi tersedia di [catatan.md](catatan.md).
