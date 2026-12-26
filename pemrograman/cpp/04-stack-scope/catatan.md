# Catatan - Stack dan Scope

## Apa itu Scope?

Scope adalah konsep penting di C++: variabel yang dibuat di dalam fungsi hanya "tinggal" di fungsi tersebut.

Bayangkan dua rumah:

```text
Rumah A
+----------------+
| x = 100        |
+----------------+

Rumah B
+----------------+
|                |
+----------------+
```

Kalau kamu berada di Rumah B, kamu tidak bisa langsung mengambil barang di Rumah A tanpa izin atau cara tertentu. Begitu juga variabel: variabel yang dibuat di dalam fungsi hanya bisa diakses di fungsi tersebut.

## Variabel Lokal dan Scope

Program ini berhasil:

```cpp
void belajar()
{
    int x = 100;

    cout << x;
}
```

Output:

```text
100
```

Kenapa berhasil? Karena `x` masih berada di "rumahnya" sendiri.

Sedangkan program ini error:

```cpp
void belajar()
{
    int x = 100;
}

int main()
{
    cout << x;
}
```

`main()` mencoba mencari `x`, padahal `x` hanya hidup di dalam `belajar()`.

## Contoh Program: Scope Fungsi

```cpp
void belajar()
{
    int x = 100;
    cout << "Di dalam fungsi : " << x << endl;
}

int main()
{
    int umur = 20;

    cout << "Sebelum fungsi : " << umur << endl;

    belajar();

    cout << "Sesudah fungsi : " << umur << endl;

    return 0;
}
```

Output:

```text
Sebelum fungsi : 20
Di dalam fungsi : 100
Sesudah fungsi : 20
```

### Pertanyaan dan Jawaban

**Mengapa variabel `x` tidak bisa digunakan di `main()`?**

Karena `x` memiliki scope lokal di dalam fungsi `belajar()`, sehingga hanya dapat digunakan di dalam fungsi tersebut.

**Kapan variabel `x` dihapus dari memori?**

Variabel `x` dihapus ketika fungsi `belajar()` selesai dieksekusi dan keluar (return) ke `main()`. Saat fungsi sedang berjalan, `x` masih ada.

```cpp
void belajar()
{
    int x = 100;              // x dibuat

    cout << x << endl;        // x masih ada

}                             // <-- baru di sini x dihapus
```

Jadi bukan saat fungsi mulai dijalankan, melainkan saat fungsi selesai.

**Mengapa `umur` masih ada setelah fungsi `belajar()` selesai?**

Karena `umur` adalah variabel lokal milik `main()`, sedangkan `main()` belum selesai dijalankan.

Visualisasi stack:

```text
Saat program baru masuk ke main():

Stack
+------------------+
| umur = 20        |
+------------------+

Lalu memanggil belajar():

Stack
+------------------+
| x = 100          |
+------------------+
| umur = 20        |
+------------------+

Saat belajar() selesai:

Stack
+------------------+
| umur = 20        |
+------------------+
```

Yang dihapus hanya bagian milik `belajar()`. Karena `main()` masih berjalan, `umur` tetap ada.

## Alamat Stack yang Dipakai Ulang

```cpp
void fungsiA()
{
    int a = 10;
    cout << "Alamat a : " << &a << endl;
}

void fungsiB()
{
    int b = 20;
    cout << "Alamat b : " << &b << endl;
}

int main()
{
    int x = 5;

    cout << "Alamat x : " << &x << endl;

    fungsiA();

    fungsiB();

    return 0;
}
```

Urutan kejadian:

1. **Masuk `main()`** — `x` dibuat di stack, misalnya di `0x61FF1C`.

   ```text
   Stack
   +-----------+
   | x         |
   +-----------+
   ```

2. **Masuk `fungsiA()`** — `a` dibuat di stack, misalnya di `0x61FEFC`.

   ```text
   Stack
   +-----------+
   | a         |
   +-----------+
   | x         |
   +-----------+
   ```

3. **Keluar `fungsiA()`** — `a` dihapus. Alamat `0x61FEFC` menjadi kosong lagi.

4. **Masuk `fungsiB()`** — komputer membutuhkan tempat untuk `b`, melihat ada ruang kosong di stack, lalu memakai kembali alamat tadi.

   ```text
   b -> 0x61FEFC
   ```

Jadi bukan berarti `a` dan `b` hidup bersamaan di alamat yang sama. Yang terjadi adalah:

```text
Waktu 1:
0x61FEFC
┌──────┐
│  a   │
└──────┘

Setelah a dihapus:
0x61FEFC
┌──────┐
│kosong│
└──────┘

Lalu dipakai lagi:
0x61FEFC
┌──────┐
│  b   │
└──────┘
```

Alamat yang sama, tetapi pada waktu yang berbeda.

### Kenapa Stack Cepat?

Stack sangat cepat karena komputer tidak perlu mencari-cari tempat kosong di seluruh RAM. Komputer cukup berkata: "Bagian paling atas sudah selesai dipakai, hapus; kalau ada variabel baru, pakai tempat itu lagi."

## Dangling Pointer dari Fungsi

```cpp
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
```

Langkah-langkah:

1. **Masuk ke fungsi** — `x` dibuat di stack, misalnya di alamat `0x100`.

2. **`return &x;`** — yang dikirim ke `main()` adalah alamat `0x100`.

3. **Fungsi selesai** — variabel lokal di stack dihapus. `x` sudah tidak ada.

4. **Kembali ke `main()`** — `ptr` berisi `0x100`, tetapi di alamat itu sudah tidak ada `x`.

Saat `cout << *ptr;` dijalankan, komputer pergi ke alamat `0x100` yang sudah tidak berisi variabel `x`. Inilah yang disebut **dangling pointer**: pointer masih menyimpan alamat, tetapi alamat itu sudah tidak valid.

### Analogi

Bayangkan rumah milik Budi di Jl. Mawar No. 10. Aku menyimpan alamatnya (`ptr = "Jl. Mawar No. 10"`). Kemudian rumah itu dibongkar. Aku masih punya alamatnya, tetapi kalau aku datang ke sana, rumah Budi sudah tidak ada.

### Apakah Program Ini Aman?

**Tidak aman.** Compiler modern biasanya memberi peringatan seperti:

```text
warning: address of local variable 'x' returned
```

Kadang program tetap mencetak `100` karena kebetulan isi RAM di alamat itu belum tertimpa data lain. Tetapi itu hanya kebetulan; di komputer lain bisa muncul angka lain atau program crash. Inilah yang disebut **undefined behavior**: C++ tidak menjamin apa yang terjadi.

## Perbandingan: Mengembalikan Nilai vs Alamat

### Fungsi A — Mengembalikan Nilai (Aman)

```cpp
int buatAngka()
{
    int x = 100;

    return x;
}
```

Yang dikembalikan adalah **nilainya** (`100`), bukan variabelnya dan bukan alamatnya. Angka `100` sudah dikopi ke pemanggil fungsi sebelum stack dibersihkan, sehingga aman.

### Fungsi B — Mengembalikan Alamat (Tidak Aman)

```cpp
int* buatAngka()
{
    int x = 100;

    return &x;
}
```

Yang dikirim bukan `100`, melainkan alamat `x` (misalnya `0x100`). Setelah fungsi selesai, alamat itu sudah tidak berisi `x` lagi, sehingga pointer menjadi dangling pointer.

## Ringkasan Stack dan Heap

| Stack | Heap |
|---|---|
| Area memori untuk data lokal dengan lifetime mengikuti scope/fungsi. | Area memori untuk dynamic allocation. |
| Variabel dibuat saat fungsi masuk dan dihapus saat fungsi selesai. | Lifetime objek dikelola secara terpisah dari scope variabel lokal. |
| Cepat karena cukup memakai bagian atas stack. | Memerlukan alokasi dan pembebasan manual (`new`/`delete`). |

## Catatan Pembelajaran

Scope dan stack menjelaskan mengapa variabel lokal hilang setelah fungsi selesai. Memahami hal ini penting agar tidak mengembalikan alamat variabel lokal dan tidak membuat dangling pointer.
