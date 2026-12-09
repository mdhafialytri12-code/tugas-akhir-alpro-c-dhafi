# Pernyataan Penggunaan AI dan Sumber Lain

## Pernyataan Transparansi

Saya menggunakan AI (notbook ai, serta Claude untuk dokumentasi) sebagai alat bantu belajar dalam proyek Simulator Alokasi Ruang Ujian & Pengawas Ujian. Bantuan yang saya peroleh meliputi penjelasan konsep `typedef struct`, penjelasan cara membuat akun GitHub dan menghubungkannya dengan VS Code, saran penggunaan `switch-case` sebagai pengganti `if-else` bertingkat, serta bantuan merapikan teks dokumentasi (proposal, catatan proses, dan README). Bagian yang terpengaruh adalah deklarasi struct `ruangujian` dan array `daftarruang`, struktur menu pada `main()`, penyiapan repositori GitHub, dan penulisan berkas Markdown di repositori. Kontribusi saya adalah merumuskan masalah, menentukan fitur, menulis dan menguji kode bahasa C, mengisi data contoh, serta menyiapkan video presentasi. Saya memeriksa hasilnya dengan mengompilasi kode, menjalankan setiap menu di terminal (termasuk input huruf pada menu, data kosong, dan penyimpanan penuh), serta membaca ulang seluruh dokumentasi dan mencocokkannya dengan kode.

## Ringkasan Interaksi AI Paling Berpengaruh

### 1. Memahami `typedef struct` untuk Menyimpan Data Ruang

- **Pertanyaan / Perintah (Prompt):** "gimana cara nya untuk mengumpulkan banyak variabel dengan hanya dimasukan dalam satu wadah dan diberi nama agar mudah dipanggil dalam bahasa c"
- **Ringkasan Keluaran AI:** AI memberikan beberapa pilihan cara mengelompokkan variabel. Salah satunya adalah `typedef struct` yang membuat nama tipe baru sehingga variabel bisa dibuat tanpa mengetik kata `struct` berulang, disertai contoh struct `Mahasiswa` dan pengisian nilai awal secara berurutan.
- **Bagian yang Diterima / Diubah / Ditolak:** Saya hanya menerima contoh `typedef struct`, lalu mengubahnya menjadi struct `ruangujian` dengan field `idruang`, `namaruang`, `capasitas`, `jumlahpengawas`, dan `rasio`. Pilihan lain dari AI tidak saya pakai.
- **Cara Memeriksa Hasilnya:** Mengompilasi kode, lalu menampilkan 5 data awal pada menu 1 dan memastikan setiap field tampil sesuai nilai yang saya isi.

### 2. Membuat Akun GitHub dan Menghubungkannya dengan VS Code

- **Pertanyaan / Perintah (Prompt):** Menanyakan cara membuat akun GitHub dan cara menghubungkan VS Code dengan GitHub.
- **Ringkasan Keluaran AI:** AI menjelaskan langkah pendaftaran akun, pembuatan repositori, dan penghubungan VS Code dengan GitHub untuk mengunggah proyek.
- **Bagian yang Diterima / Diubah / Ditolak:** Saya mengikuti langkah-langkah tersebut dan menyesuaikan nama repositori serta struktur folder dengan ketentuan tugas.
- **Cara Memeriksa Hasilnya:** Membuka repositori di GitHub dan memastikan kode serta berkas dokumentasi sudah terunggah dan tampil dengan benar.

### 3. Menggantikan `if-else` Bertingkat dengan `switch-case` pada Menu

- **Pertanyaan / Perintah (Prompt):** "saya punya 6 fungsi utama yang terpisah jika saya ingin memanggilnya kalau menggunakan if else kan panjang apakah ada cara lain?"
- **Ringkasan Keluaran AI:** AI menyarankan `switch-case` di dalam perulangan `do-while` karena lebih rapi untuk menu yang mengecek satu variabel pilihan, lengkap dengan contoh menu kasir berisi 6 fungsi dan `default` untuk pilihan yang tidak tersedia.
- **Bagian yang Diterima / Diubah / Ditolak:** Saya menerima pola `do-while` dan `switch-case`, tetapi menyesuaikannya dengan program saya yang memiliki 4 fungsi utama dan menu 1-5 (pilihan 5 untuk keluar). Saya juga menambahkan sendiri pengecekan `scanf` agar input huruf tidak membuat program berulang tanpa henti.
- **Cara Memeriksa Hasilnya:** Menguji tiap pilihan menu 1-5, memasukkan angka di luar rentang (misalnya `9`), dan memasukkan huruf (misalnya `abc`) untuk memastikan pesan error tampil dan program kembali ke menu.

### 4. Merapikan Teks Dokumentasi

- **Pertanyaan / Perintah (Prompt):** Meminta teks proposal, catatan proses, dan README milik saya disesuaikan dengan proyek ruang ujian serta diformat dalam Markdown untuk GitHub.
- **Ringkasan Keluaran AI:** Claude menghasilkan draf teks yang disesuaikan dengan isi kode, termasuk catatan bahwa fitur pencarian di kode hanya berdasarkan nama ruang dan bahwa beberapa input belum divalidasi.
- **Bagian yang Diterima / Diubah / Ditolak:** Saya menerima kerangka dan susunan kalimatnya, lalu memeriksa serta mengubah bagian yang tidak sesuai pengalaman saya, mengisi sendiri identitas, lingkungan pengembangan, dan tautan video, serta menghapus klaim yang tidak sesuai dengan kode.
- **Cara Memeriksa Hasilnya:** Membandingkan setiap nama fungsi, fitur, batasan, dan contoh output di dokumentasi dengan kode dan hasil jalannya program, lalu memeriksa tampilan berkas Markdown di GitHub.

## Sumber Belajar Lain yang Digunakan

- Materi perkuliahan Algoritma dan Pemrograman C.
- Dokumentasi standar bahasa C (`<stdio.h>` dan `<string.h>`) untuk fungsi `printf`, `scanf`, `fgets`, `strcspn`, dan `strstr`.
- Video tutorial YouTube tentang struct pada bahasa C.`
