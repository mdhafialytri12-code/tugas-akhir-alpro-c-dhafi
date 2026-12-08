# Simulator Alokasi Ruang Ujian & Pengawas Ujian Berbasis Terminal

| Identitas | Keterangan |
|---|---|
| **Nama lengkap** | ISI_NAMA_LENGKAP |
| **Kelas** | ISI_KELAS |

## 1. Ringkasan proyek

| Aspek | Keterangan |
|---|---|
| **Masalah** | Banyak penyelenggara ujian masih membagi ruang dan pengawas secara asal-asalan tanpa mengetahui rasio ideal antara jumlah peserta dan jumlah pengawas. Akibatnya, ada ruangan yang terlalu padat dengan pengawas yang kurang, sementara ruangan lain pengawasnya berlebih. |
| **Calon pengguna** | Panitia ujian, staf akademik, dosen, guru, dan petugas administrasi di sekolah atau kampus. |
| **Solusi** | Program terminal untuk menyimpan data ruang ujian (ID, nama ruang, kapasitas, dan jumlah pengawas), menghitung rasio peserta per pengawas secara otomatis, dan menampilkan rekapitulasi alokasi (total ruang, total kapasitas, total pengawas, jumlah ruang ideal dengan rasio ≤ 20 dan ruang padat dengan rasio > 20). Data juga dapat diurutkan berdasarkan kapasitas dan dicari berdasarkan nama ruang. Panitia jadi tahu ruang mana yang perlu ditambah pengawasnya. |
| **Batasan** | 1. Maksimal 20 data ruang ujian.<br>2. Data hanya disimpan di memori, sehingga hilang ketika program ditutup.<br>3. Standar rasio ideal bersifat tetap, yaitu 20 peserta per pengawas.<br>4. Program tidak mengatur jadwal ujian, nama peserta, maupun nama pengawas secara individu. |

## 2. Daftar fitur

**Fitur utama**

| No. | Fitur | Fungsi |
|:---:|---|---|
| 1 | **Tampilkan Data & Rekap Alokasi** | Menampilkan seluruh data ruang ujian dalam bentuk tabel beserta rekapitulasi alokasinya. |
| 2 | **Tambah Data Ruang Ujian** | Menambahkan ruang ujian baru, rasio dihitung otomatis dari kapasitas dan jumlah pengawas. |
| 3 | **Urutkan Data (Bubble Sort)** | Mengurutkan data berdasarkan kapasitas dari terkecil ke terbesar. |
| 4 | **Cari Ruang (Linear Search)** | Mencari ruang ujian berdasarkan nama. |
| 5 | **Keluar dari Program** | Mengakhiri program melalui pilihan menu. |

## 3. Pemetaan konsep

Semua kode berada di `ISI_PATH_FILE` (contoh: `src/main.c`).

| Konsep | Penerapan | Lokasi (fungsi / bagian) |
|--------|-----------|--------------------------|
| **Struct** | `typedef struct` bernama `ruangujian` berisi `idruang`, `namaruang`, `capasitas`, `jumlahpengawas`, dan `rasio` | Bagian atas file, setelah `#define` |
| **Array of struct** | `ruangujian daftarruang[maxruang]` di `main()` sebagai penyimpan seluruh data ruang, dengan `jumlahdata` sebagai penghitung isi | `main()`, `tambahruangujian()` |
| **Fungsi** | Program dipecah menjadi fungsi dengan tugas masing-masing, memakai parameter array dan pointer (`int *jumlah`) | `tampilkandanrekapalokasi()`, `tambahruangujian()`, `urutkancapasitasbubblesort()`, `cariruanglinearsearch()` |
| **Sorting** | Bubble sort berdasarkan `capasitas` dari terkecil ke terbesar | `urutkancapasitasbubblesort()` |
| **Searching** | Linear search berdasarkan nama ruang menggunakan `strstr`, sehingga kata kunci sebagian nama sudah cukup | `cariruanglinearsearch()` |
| **Validasi input** | Input menu dicek harus berupa angka, pilihan di luar 1-5 ditolak, jumlah pengawas 0 ditangani agar tidak terjadi pembagian dengan nol, dan penambahan data dicegah saat penyimpanan penuh | `main()`, `tambahruangujian()` |
| **Percabangan dan perulangan** | Menu utama memakai `do-while` dan `switch-case` | `main()` |

## 4. Lingkungan dan cara menjalankan

| Aspek | Keterangan |
|---|---|
| **Sistem operasi** | ISI_SISTEM_OPERASI |
| **Compiler** | ISI_COMPILER_DAN_VERSI |
| **Perintah kompilasi** | `gcc ISI_PATH_FILE -o program -Wall` |
| **Cara menjalankan** | ISI_CARA_MENJALANKAN (contoh: `./program` atau `program.exe`) |

### Contoh penggunaan

**Menu utama**

```text
menu:
simulator alokasi ruang ujian & pengawas ujian

1. tampilkan data & rekap alokasi
2. tambah data ruang ujian baru
3. urutkan data berdasarkan kapasitas (sorting)
4. cari ruang berdasarkan nama (searching)
5. keluar
pilihan anda (1-5):
```

**Tambah data (menu 2)**

```text
pilihan anda (1-5): 2

- tambah data ruang ujian baru -
id ruang (angka) : 106
nama ruang ujian : ruang c-301
kapasitas kursi  : 50
jumlah pengawas  : 2

[berhasil] ruang 'ruang c-301' berhasil ditambahkan
```

**Hasil sorting (menu 3), data contoh awal**

```text
[berhasil] data berhasil diurutkan berdasarkan kapasitas terkecil!

id     nama ruang           kapasitas  jml pengawas    rasio (pst/pgw)
102    ruang a-102          20         1               20.00          
105    ruang b-201          25         2               12.50          
101    ruang a-101          30         2               15.00          
103    lab komputer 1       40         3               13.33          
104    aula utama           100        5               20.00          

total                       215        13              16.54          

rekapitulasi alokasi ujian
- total ruangan ujian       : 5 ruang
- total kapasitas peserta   : 215 kursi
- total pengawas bertugas   : 13 orang
- ruang ideal (rasio <= 20) : 5 ruang
- ruang padat (rasio > 20)  : 0 ruang
```

**Hasil searching (menu 4)**

```text
pilihan anda (1-5): 4

masukkan nama ruang yang dicari: lab

---> hasil pencarian untuk 'lab'
id     nama ruang           kapasitas  jml pengawas    rasio (pst/pgw)
103    lab komputer 1       40         3               13.33          
```

## 5. Dokumentasi di repositori

| Dokumen | Link file |
|---|---|
| Usulan masalah | [docs/usulan-masalah.pdf](docs/usulan-masalah.pdf) |
| Rancangan | [docs/rancangan.pdf](docs/rancangan.pdf) |
| Laporan | [docs/laporan.pdf](docs/laporan.pdf) |
| Pengujian | [docs/pengujian.pdf](docs/pengujian.pdf) |
| Catatan proses | [docs/catatan-proses.pdf](docs/catatan-proses.pdf) |
| Pernyataan penggunaan AI | [docs/penggunaan-ai.pdf](docs/penggunaan-ai.pdf) |

## 6. Video presentasi

[Tonton video presentasi](ISI_LINK_VIDEO)

## 7. Keterbatasan program

- Data hanya disimpan di memori. Semua data yang ditambahkan hilang saat program ditutup, lalu program kembali memuat 5 data contoh.
- Kapasitas maksimal 20 data ruang ujian.
- Belum ada fitur hapus data dan ubah data.
- Standar rasio ideal tetap 20 peserta per pengawas dan tidak bisa diubah pengguna.
- Pencarian hanya berdasarkan nama ruang dan membedakan huruf besar/kecil (misalnya "Lab" tidak menemukan "lab komputer 1").
- Pengurutan mengubah urutan data asli di memori, bukan hanya tampilannya.
- Panjang nama ruang dibatasi 29 karakter.
- Input pada menu tambah data belum divalidasi sepenuhnya (misalnya kapasitas negatif atau huruf pada kolom angka).
- Program tidak mengatur jadwal ujian, nama peserta, maupun nama pengawas.

## 8. Sumber pustaka dan kode yang digunakan

| Sumber | Bagian yang digunakan |
|---|---|
| [Bubble Sort, GeeksforGeeks](https://www.geeksforgeeks.org/bubble-sort/) | Konsep dan langkah algoritma bubble sort (membandingkan dan menukar data bersebelahan) pada `urutkancapasitasbubblesort()` |
| [Linear Search, GeeksforGeeks](https://www.geeksforgeeks.org/linear-search/) | Konsep linear search pada `cariruanglinearsearch()` |
| [fgets, cppreference](https://en.cppreference.com/w/c/io/fgets) | Pembacaan input satu baris untuk nama ruang pada `main()` dan `tambahruangujian()` |
| [strcspn, cppreference](https://en.cppreference.com/w/c/string/byte/strcspn) | Menghapus karakter newline dari hasil `fgets` |
| [strstr, cppreference](https://en.cppreference.com/w/c/string/byte/strstr) | Mencocokkan kata kunci dengan nama ruang pada `cariruanglinearsearch()` |
| Claude (Anthropic), asisten AI | Bantuan penulisan dokumentasi README. Rincian lengkap di [docs/penggunaan-ai.pdf](docs/penggunaan-ai.pdf) |
