# 04 - Stack dan Scope

## Tujuan Pembelajaran
Memahami konsep scope variabel, cara kerja stack pada pemanggilan fungsi, dan bahaya mengembalikan alamat variabel lokal.

## Materi yang Dipelajari
- Scope variabel lokal di dalam fungsi.
- Siklus hidup variabel di stack.
- Alamat stack yang dipakai ulang setelah fungsi selesai.
- Dangling pointer akibat mengembalikan alamat variabel lokal.

## Daftar Program

| File | Deskripsi |
|---|---|
| `scope-fungsi.cpp` | Variabel lokal di dalam fungsi dan pemanggilannya dari `main()`. |
| `alamat-stack.cpp` | Eksperimen alamat variabel di stack yang dipakai ulang. |
| `urutan-pemanggilan.cpp` | Urutan pemanggilan beberapa fungsi dan variabel lokalnya. |

## Contoh Kesalahan

Program berikut sengaja mendemonstrasikan kesalahan dan **tidak aman dijalankan**.

| File | Kesalahan | Pelajaran |
|---|---|---|
| `scope-error.cpp` | Mengakses variabel di luar scope-nya (baris error dikomentari agar tetap bisa dikompilasi). | Variabel lokal hanya hidup di dalam fungsi tempat ia dibuat. |
| `dangling-pointer-stack.cpp` | Mengembalikan alamat variabel lokal dari fungsi. | Setelah fungsi selesai, variabel lokal dihapus dari stack sehingga pointer menjadi dangling. |

## Catatan Pembelajaran
Variabel lokal di stack dibuat saat fungsi masuk dan dihapus saat fungsi selesai. Alamat stack dapat dipakai ulang oleh variabel di pemanggilan berikutnya.

Penjelasan lengkap, visualisasi stack, dan tanya-jawab tersedia di [catatan.md](catatan.md).
