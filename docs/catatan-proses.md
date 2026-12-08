# Catatan Proses Pembuatan Program

## 1. Menentukan Input, Proses, dan Output

Pertama-tama saya menentukan apa saja yang menjadi input, bagaimana prosesnya, dan apa outputnya.

- **Input:** ID ruang (int), nama ruang (string), kapasitas kursi (int), dan jumlah pengawas (int).
- **Proses:** rasio dihitung dengan rumus kapasitas dibagi jumlah pengawas, sehingga hasilnya bertipe float karena bisa berupa pecahan (contoh: 40 kursi / 3 pengawas = 13,33). Rasio ≤ 20 dikategorikan ruang ideal, sedangkan rasio > 20 dikategorikan ruang padat.
- **Output:** tabel data ruang beserta rasionya, rekapitulasi alokasi (total ruang, total kapasitas, total pengawas, jumlah ruang ideal dan padat), data yang sudah terurut, dan hasil pencarian ruang.

## 2. Menentukan Struktur Data

Saya menyadari bahwa satu data ruang terdiri dari beberapa tipe data yang berbeda (int, string, dan float). Awalnya saya berpikir memakai beberapa array terpisah, tetapi itu merepotkan karena data satu ruang jadi tercecer di banyak tempat. Akhirnya saya memakai **struct** (`ruangujian`) agar semua data satu ruang tersimpan dalam satu kesatuan, lalu membuat array dari struct tersebut dengan batas maksimal 20 ruang (`maxruang`). Saya juga mengisi 5 data awal sebagai contoh supaya fitur tampil, sorting, dan searching bisa langsung dicoba tanpa harus input dulu.

## 3. Membagi Program Menjadi Fungsi

Supaya program rapi dan mudah dibaca, saya memisahkan fitur utama ke dalam 4 fungsi di luar `main`:

1. `tampilkandanrekapalokasi` : menampilkan tabel data ruang dan rekapitulasi alokasinya.
2. `tambahruangujian` : menambah data ruang baru dan menghitung rasionya otomatis.
3. `urutkancapasitasbubblesort` : mengurutkan data berdasarkan kapasitas dari terkecil ke terbesar.
4. `cariruanglinearsearch` : mencari ruang berdasarkan nama.

Fungsi `main` hanya berisi menu dan pemanggilan fungsi-fungsi tersebut menggunakan `switch-case` di dalam perulangan `do while`, sehingga program terus berjalan sampai pengguna memilih menu keluar.

## 4. Pencegahan Error Input

Saya memikirkan bagaimana jika pengguna memasukkan input yang tidak sesuai, misalnya huruf pada menu yang seharusnya angka. Hal ini bisa membuat program berulang tanpa henti atau error. Karena itu:

- Pilihan menu dicek dengan `scanf` yang dibandingkan dengan 1. Jika input bukan angka, buffer dibersihkan dengan `getchar()` lalu program menampilkan pesan error dan kembali ke menu.
- Pilihan di luar angka 1-5 ditangani oleh `default` pada `switch`.
- Jumlah pengawas yang bernilai 0 ditangani agar tidak terjadi pembagian dengan nol (rasio otomatis diisi 0).
- Penambahan data dicegah ketika penyimpanan sudah penuh (maksimal 20 ruang).
- Fungsi tampil, sorting, dan searching mengecek apakah data kosong terlebih dahulu.

## 5. Alur Program

1. Program menampilkan menu utama.
2. Pengguna memilih fitur 1-5.
3. Menu 1 menampilkan tabel dan rekap alokasi.
4. Menu 2 menambah data ruang baru.
5. Menu 3 mengurutkan data berdasarkan kapasitas dengan Bubble Sort, lalu langsung menampilkan hasilnya.
6. Menu 4 mencari ruang berdasarkan nama dengan Linear Search.
7. Menu 5 keluar dari program.

## 6. Kendala Selama Coding

- **Compiler diblokir oleh keamanan Windows**, sehingga program sempat tidak bisa dijalankan dan harus diatur ulang pengecualiannya.
- **Input terlewat setelah `scanf`.** Setelah `scanf` membaca angka, karakter Enter masih tertinggal di buffer sehingga `fgets` langsung membaca baris kosong. Solusinya menambahkan `getchar()` sebelum `fgets`.
- **Karakter newline ikut tersimpan pada nama ruang.** `fgets` ikut menyimpan Enter di akhir teks sehingga tampilan tabel berantakan dan pencarian tidak cocok. Solusinya menghapusnya dengan `strcspn`.
- **Awalnya ingin memakai banyak array** untuk setiap jenis data, tetapi program menjadi sangat ribet. Akhirnya saya belajar tentang struct dan akhirnya paham cara memakainya.