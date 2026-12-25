# Catatan - Dasar Variabel dan Alamat Memori

## Proses Komputer Menjalankan Program

```text
Kode C++
   │
   ▼
Compiler
   │
   ▼
File .exe
   │
   ▼
Dijalankan
   │
   ▼
RAM dialokasikan
   │
   ▼
Variabel dibuat
   │
   ▼
Nilai disimpan
   │
   ▼
Program berjalan
   │
   ▼
RAM dibersihkan
```

## Global Variable dan Local Variable

Variabel yang dibuat di luar `main()` disebut **global variable**.

```cpp
string nama = "Irfan"; // global variable
```

Sedangkan variabel yang dibuat di dalam `main()` (atau fungsi lain) disebut **local variable**.

```cpp
int main()
{
    string nama = "Irfan"; // local variable
}
```

## Operator `&`

- Setiap variabel memiliki alamat yang berbeda.
- Alamat dapat berubah setiap kali program dijalankan.
- Setiap variabel adalah objek yang berbeda di memori.

Contoh penggunaan operator `&` untuk melihat alamat memori:

```cpp
int umur = 20;

cout << "Nilai  : " << umur << endl;
cout << "Alamat : " << &umur << endl;
```

## Perilaku `cout` terhadap `char`

`cout` memiliki perilaku khusus untuk `char`: jika diberi alamat `char`, `cout` akan menampilkannya sebagai string/karakter, bukan sebagai alamat.

Untuk menampilkan alamat variabel `char`, gunakan `static_cast<void*>`:

```cpp
char nilai = 'Z';

cout << "Alamat : " << static_cast<void*>(&nilai) << endl;
```

## Tipe Data yang Dicoba

| Tipe | Contoh Nilai | Keterangan |
|---|---|---|
| `int` | `20` | Bilangan bulat. |
| `double` | `157.5` | Bilangan pecahan. |
| `char` | `'A'` | Satu karakter. |
| `bool` | `false` | Benar/salah. |
| `string` | `"Irfan Kurniawan"` | Teks. |

## Catatan Pembelajaran

Materi ini menjadi dasar untuk memahami pointer: sebelum menyimpan alamat, kita harus paham bahwa setiap variabel punya alamat dan nilai yang berbeda.
