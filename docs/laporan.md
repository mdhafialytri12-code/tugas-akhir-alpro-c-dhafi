# Laporan Akhir Proyek

## Simulator Alokasi Ruang Ujian & Pengawas Ujian

**Nama:** dhafi
**Kelas:** 1b

---

## Analisis Masalah

Pada pelaksanaan ujian di sekolah maupun kampus, pembagian ruang dan pengawas sering dilakukan secara manual melalui catatan atau tabel sederhana. Seiring bertambahnya jumlah ruang dan peserta, panitia kesulitan mengetahui apakah jumlah pengawas di setiap ruangan sudah sebanding dengan jumlah peserta yang diawasi.

Panitia harus menghitung satu per satu rasio peserta terhadap pengawas untuk mengetahui ruang mana yang sudah ideal dan mana yang terlalu padat. Selain memakan waktu, cara tersebut berpotensi menimbulkan kesalahan hitung sehingga ada ruangan yang pengawasnya kurang, sementara ruangan lain pengawasnya berlebih.

## Bukti Empathize (Pemahaman Pengguna)

Pengguna utama program adalah panitia ujian, staf akademik, atau petugas administrasi yang bertugas mengatur ruang dan pengawas.

Berdasarkan kondisi yang diamati, panitia biasanya mengalami beberapa kesulitan:

- Harus menghitung rasio peserta per pengawas secara manual untuk setiap ruangan.
- Sulit mengetahui ruang mana yang kapasitasnya paling kecil atau paling besar tanpa membandingkan satu per satu.
- Membutuhkan waktu lama untuk mencari data ruang tertentu ketika daftar ruang bertambah banyak.
- Sulit memperoleh gambaran keseluruhan, seperti total kapasitas, total pengawas, dan jumlah ruang yang padat.

Dari permasalahan tersebut dapat disimpulkan bahwa pengguna membutuhkan sistem sederhana yang mampu menyimpan data ruang ujian, menghitung rasio pengawasan secara otomatis, mengurutkan dan mencari data, serta menampilkan rekapitulasi alokasi.

## Solusi dan Batasan

Solusi yang dibuat adalah aplikasi terminal berbasis bahasa C bernama **Simulator Alokasi Ruang Ujian & Pengawas Ujian** yang menyediakan fitur:

1. Menampilkan data seluruh ruang ujian beserta rekap alokasi.
2. Menambahkan data ruang ujian baru.
3. Mengurutkan data ruang berdasarkan kapasitas.
4. Mencari ruang ujian berdasarkan nama.
5. Keluar dari program.

### Batasan Program

- Program berjalan pada terminal.
- Maksimum 20 data ruang ujian.
- Data ruang terdiri atas ID, nama ruang, kapasitas, jumlah pengawas, dan rasio.
- Standar rasio ideal bersifat tetap, yaitu 20 peserta per pengawas (ideal jika rasio ≤ 20, padat jika rasio > 20).
- Data hanya disimpan di memori sehingga hilang ketika program ditutup, lalu program kembali memuat 5 data contoh.
- Program tidak menyediakan fitur edit dan hapus data.
- Program tidak mengatur jadwal ujian, nama peserta, maupun nama pengawas secara individu.
- Program tidak menyediakan sistem login pengguna.

## Algoritma Program

Alur utama program adalah sebagai berikut:

1. Program memuat 5 data contoh ruang ujian ke dalam array.
2. Menu utama ditampilkan kepada pengguna.
3. Pengguna memilih fitur 1-5.
4. Input menu divalidasi. Jika bukan angka atau di luar rentang, pesan error ditampilkan dan program kembali ke menu.
5. Program menjalankan fungsi sesuai pilihan menu menggunakan `switch-case`.
6. Jika ada penambahan data, rasio dihitung otomatis lalu data disimpan ke array.
7. Program terus berjalan menggunakan perulangan `do-while` hingga pengguna memilih keluar.

## Rancangan Data

Program menggunakan satu struktur data utama yang disimpan dalam array.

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

Seluruh data ruang disimpan dalam array `daftarruang[maxruang]` dengan `maxruang` bernilai 20, sedangkan variabel `jumlahdata` mencatat banyaknya data yang terisi.

## Pembagian Fungsi

| Fungsi | Kegunaan |
|---|---|
| `tampilkandanrekapalokasi()` | Menampilkan tabel data ruang dan rekapitulasi alokasi |
| `tambahruangujian()` | Menambahkan ruang ujian baru dan menghitung rasionya |
| `urutkancapasitasbubblesort()` | Mengurutkan data berdasarkan kapasitas dari terkecil ke terbesar |
| `cariruanglinearsearch()` | Mencari ruang ujian berdasarkan nama |
| `main()` | Mengendalikan menu dan alur program |

## Pemilihan Algoritma Searching

Fitur pencarian ruang terdapat pada fungsi `cariruanglinearsearch()`.

Program menggunakan **Linear Search**, yaitu memeriksa data ruang satu per satu dari indeks pertama sampai terakhir. Pada setiap data, nama ruang dicocokkan dengan kata kunci menggunakan fungsi `strstr()` sehingga pencarian bersifat pencocokan sebagian nama (substring). Semua data yang cocok ditampilkan dalam satu tabel hasil.

Sebagai contoh, ruang bernama `lab komputer 1` dapat ditemukan ketika pengguna memasukkan kata kunci:

- `lab`
- `komputer`
- `puter`

Pencarian ini membedakan huruf besar dan kecil, sehingga kata kunci `Lab` tidak menemukan `lab komputer 1`.

Algoritma ini dipilih karena mudah diimplementasikan, tidak memerlukan data yang terurut terlebih dahulu, tidak membutuhkan struktur data tambahan, dan sudah cukup efisien untuk jumlah data maksimum 20 ruang.

## Pemilihan Algoritma Sorting

Fitur pengurutan menggunakan **Bubble Sort** untuk mengurutkan ruang berdasarkan kapasitas dari terkecil ke terbesar.

Proses pengurutan dilakukan dengan membandingkan dua data yang bersebelahan, lalu menukarnya jika kapasitas data pertama lebih besar daripada data kedua. Perulangan diulang hingga seluruh data tersusun. Karena penukaran dilakukan pada seluruh struct, ID, nama, jumlah pengawas, dan rasio tetap menempel pada ruangnya masing-masing. Pengurutan ini langsung mengubah urutan data di array, sehingga urutan awal tidak dapat dikembalikan.

Bubble Sort dipilih karena:

- Sederhana dan mudah dipahami.
- Mudah diimplementasikan menggunakan konsep dasar bahasa C.
- Kinerja masih memadai untuk jumlah data yang kecil.

## Kesimpulan

Simulator Alokasi Ruang Ujian & Pengawas Ujian berhasil menyediakan solusi sederhana untuk membantu panitia mengelola alokasi ruang dan pengawas. Program mampu menyimpan data ruang, menghitung rasio pengawasan secara otomatis, menampilkan rekapitulasi alokasi, mengurutkan data berdasarkan kapasitas, serta mencari ruang berdasarkan nama.

Pengembangan selanjutnya dapat berupa penyimpanan data ke file eksternal agar data tetap tersedia setelah program ditutup, fitur edit dan hapus data, pencarian yang tidak membedakan huruf besar dan kecil, serta validasi input yang lebih lengkap pada menu tambah data.