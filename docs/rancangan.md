# Rancangan dan Progres

## Flowchart Program

```mermaid
flowchart TD
    A([Mulai]) --> B["Muat 5 data contoh ke array daftarruang"]
    B --> C["Tampilkan menu utama"]
    C --> D[/"Input pilihan menu"/]
    D --> E{"Input berupa angka?"}
    E -- Tidak --> F["Bersihkan buffer dan tampilkan pesan error"]
    F --> C
    E -- Ya --> G{"Pilihan menu"}
    G -- 1 --> H["tampilkandanrekapalokasi"]
    G -- 2 --> I["tambahruangujian"]
    G -- 3 --> J["urutkancapasitasbubblesort"]
    G -- 4 --> K["cariruanglinearsearch"]
    G -- 5 --> L["Tampilkan pesan terima kasih"]
    G -- Lainnya --> M["Tampilkan pesan pilihan salah"]
    H --> N{"Pilihan sama dengan 5?"}
    I --> N
    J --> N
    K --> N
    M --> N
    L --> N
    N -- Tidak --> C
    N -- Ya --> O([Selesai])
```

## Rancangan Struct

Program menggunakan satu struct utama untuk menyimpan data ruang ujian.

### Struct `ruangujian`

```c
typedef struct {
    int idruang;
    char namaruang[30];
    int capasitas;
    int jumlahpengawas;
    float rasio;
} ruangujian;
```

Digunakan untuk menyimpan:

- ID ruang
- Nama ruang
- Kapasitas kursi
- Jumlah pengawas
- Rasio peserta per pengawas (kapasitas dibagi jumlah pengawas)

Seluruh data disimpan dalam array `daftarruang[maxruang]` dengan `maxruang` bernilai 20, dan variabel `jumlahdata` mencatat banyaknya data yang terisi.

## Daftar Fungsi

### Fungsi Pengelolaan Data

**`tambahruangujian()`**
Menerima input data ruang baru, menghitung rasio secara otomatis (rasio diisi 0 jika jumlah pengawas 0), lalu menyimpannya ke array. Penambahan ditolak jika data sudah mencapai batas maksimal.

**`tampilkandanrekapalokasi()`**
Menampilkan seluruh data ruang dalam bentuk tabel, lalu menghitung dan menampilkan rekapitulasi: total ruangan, total kapasitas, total pengawas, rasio total, jumlah ruang ideal (rasio ≤ 20), dan jumlah ruang padat (rasio > 20).

### Fungsi Sorting dan Searching

**`urutkancapasitasbubblesort()`**
Mengurutkan data ruang berdasarkan kapasitas dari terkecil ke terbesar menggunakan Bubble Sort, lalu menampilkan hasilnya.

**`cariruanglinearsearch()`**
Mencari ruang berdasarkan nama menggunakan Linear Search dengan pencocokan sebagian nama (`strstr`). Pencarian membedakan huruf besar dan kecil.

### Fungsi Utama

**`main()`**
Mengisi data awal, menampilkan menu, membaca dan memvalidasi pilihan, memanggil fungsi sesuai pilihan dengan `switch-case`, dan berulang dengan `do-while` hingga pengguna memilih keluar.

## Progres Pengembangan

Pengembangan program dilakukan secara bertahap sebagai berikut:

1. Menentukan input, proses, dan output program.
2. Membuat struct `ruangujian` dan array penyimpanannya beserta 5 data contoh.
3. Membuat menu utama dengan `do-while` dan `switch-case`.
4. Membuat fungsi tampil data dan rekap alokasi.
5. Menambahkan validasi input menu agar huruf tidak membuat program berulang tanpa henti.
6. Membuat fungsi tambah data ruang beserta perhitungan rasio otomatis.
7. Menambahkan pengecekan data kosong, data penuh, dan pembagian dengan nol.
8. Mengimplementasikan Bubble Sort berdasarkan kapasitas.
9. Mengimplementasikan Linear Search berdasarkan nama ruang.
10. Menyempurnakan tampilan tabel dan rekapitulasi.

## Kode Non Final yang Dapat Dijalankan

Pada tahap awal pengembangan, program hanya memuat data contoh, menampilkan menu, dan menampilkan data ruang dalam bentuk tabel sederhana. Fitur tambah data, sorting, dan searching masih berupa kerangka.

```c
#include <stdio.h>

#define maxruang 20

typedef struct {
    int idruang;
    char namaruang[30];
    int capasitas;
    int jumlahpengawas;
    float rasio;
} ruangujian;

void tampilkandata(ruangujian data[], int jumlah) {
    printf("\n%-6s %-20s %-10s %-10s\n",
           "id", "nama ruang", "kapasitas", "pengawas");

    for (int i = 0; i < jumlah; i++) {
        printf("%-6d %-20s %-10d %-10d\n",
               data[i].idruang, data[i].namaruang,
               data[i].capasitas, data[i].jumlahpengawas);
    }
}

void tambahruangujian() {
    printf("\n[info] fitur tambah data belum dibuat\n");
}

void urutkandata() {
    printf("\n[info] fitur sorting belum dibuat\n");
}

void cariruang() {
    printf("\n[info] fitur searching belum dibuat\n");
}

int main() {
    ruangujian daftarruang[maxruang] = {
        {101, "ruang a-101", 30, 2, 15.0f},
        {102, "ruang a-102", 20, 1, 20.0f},
        {103, "lab komputer 1", 40, 3, 13.33f}
    };
    int jumlahdata = 3;
    int pilihan;

    do {
        printf("\nmenu:\n");
        printf("1. tampilkan data\n");
        printf("2. tambah data\n");
        printf("3. urutkan data\n");
        printf("4. cari ruang\n");
        printf("5. keluar\n");
        printf("pilihan anda (1-5): ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                tampilkandata(daftarruang, jumlahdata);
                break;
            case 2:
                tambahruangujian();
                break;
            case 3:
                urutkandata();
                break;
            case 4:
                cariruang();
                break;
            case 5:
                printf("\nterima kasih!\n");
                break;
            default:
                printf("\n[error] pilihan menu salah!\n");
        }
    } while (pilihan != 5);

    return 0;
}
```

## Kendala dan Upaya Perbaikan

### Kendala 1: Input Huruf pada Menu

Pada versi awal, menu membaca pilihan hanya dengan `scanf("%d", &pilihan)` tanpa pengecekan. Ketika pengguna mengetik huruf, `scanf` gagal membaca dan huruf tersebut tetap tertinggal di buffer, sehingga menu tampil berulang-ulang tanpa henti.

**Upaya perbaikan:** hasil `scanf` dicek apakah sama dengan 1. Jika tidak, buffer dibersihkan dengan `while (getchar() != '\n');`, pesan error ditampilkan, lalu program kembali ke menu menggunakan `continue`.

### Kendala 2: Input Nama Ruang Terlewat

Setelah `scanf` membaca angka, karakter Enter masih tertinggal di buffer. Akibatnya `fgets` yang membaca nama ruang langsung menerima baris kosong, sehingga pengguna tidak sempat mengetik nama.

**Upaya perbaikan:** menambahkan `getchar()` sebelum `fgets` untuk membuang karakter Enter yang tersisa.

### Kendala 3: Karakter Newline pada Nama Ruang

`fgets` ikut menyimpan karakter Enter di akhir nama ruang, sehingga tampilan tabel berantakan dan pencarian tidak cocok dengan nama yang diketik.

**Upaya perbaikan:** menghapus karakter newline dengan `namaruang[strcspn(namaruang, "\n")] = 0;`.