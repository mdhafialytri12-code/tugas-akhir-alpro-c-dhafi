# Pengujian Program Simulator Alokasi Ruang Ujian & Pengawas Ujian

Pengujian dilakukan dengan menjalankan program di terminal, memakai 5 data awal bawaan program (ID 101 sampai 105) sebagai kondisi awal setiap skenario, kecuali dinyatakan lain.

## Tabel Pengujian

| No | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
|:--:|---|---|---|:--:|---|
| 1 | Memilih menu 1 (tampilkan data & rekap) pada data awal | Tabel menampilkan 5 ruang. Total kapasitas 215, total pengawas 13, rasio total 16.54. Ruang ideal 5, ruang padat 0 | Tabel dan rekap tampil sesuai harapan | Berhasil | Pengujian alur normal tampil data |
| 2 | Memilih menu 2 dan menambah ruang valid: ID = 106, nama = ruang c-301, kapasitas = 50, pengawas = 2 | Muncul pesan "[berhasil] ruang 'ruang c-301' berhasil ditambahkan" dan rasio otomatis 25.00 | Data tersimpan dan pesan berhasil tampil | Berhasil | Pengujian alur normal tambah data |
| 3 | Memilih menu 1 setelah skenario 2 | Total ruang 6, total kapasitas 265, total pengawas 15, rasio total 17.67, ruang ideal 5, ruang padat 1 | Rekap berubah sesuai data baru, ruang c-301 terhitung padat | Berhasil | Menguji rekap ikut diperbarui dan klasifikasi ruang padat (rasio > 20) |
| 4 | Memilih menu 2 dengan jumlah pengawas = 0 | Program tidak error (tidak ada pembagian dengan nol) dan rasio diisi 0.00 | Data tersimpan dengan rasio 0.00, program tetap berjalan | Berhasil | Ruang ini terhitung "ideal" karena 0 <= 20, hal ini dicatat sebagai keterbatasan |
| 5 | Memilih menu 2 saat data sudah 20 ruang | Muncul pesan "[error] kapasitas penyimpanan penuh (maksimal 20 data)!" dan data tidak bertambah | Pesan error tampil dan data tidak bertambah | Berhasil | Menguji batas maksimal array |
| 6 | Memilih menu 3 (urutkan kapasitas) pada data awal | Urutan menjadi 102 (20), 105 (25), 101 (30), 103 (40), 104 (100) dan rekap ditampilkan kembali | Urutan tampil dari kapasitas terkecil ke terbesar | Berhasil | Pengujian Bubble Sort, urutan data asli di memori ikut berubah |
| 7 | Memilih menu 4 dan mencari "lab" | Ditemukan 1 data: ID 103, lab komputer 1, kapasitas 40, pengawas 3, rasio 13.33 | Data ruang 103 ditemukan dan ditampilkan | Berhasil | Pengujian Linear Search untuk data yang ada |
| 8 | Memilih menu 4 dan mencari "ruang a" | Ditemukan 2 data: ruang a-101 dan ruang a-102 | Dua data tampil dalam satu tabel hasil | Berhasil | Menguji pencarian sebagian nama (strstr) dengan hasil lebih dari satu |
| 9 | Memilih menu 4 dan mencari "xyz" | Muncul pesan "[info] ruang ujian dengan nama 'xyz' tidak ditemukan!" | Pesan tidak ditemukan tampil | Berhasil | Menguji pencarian data yang tidak ada |
| 10 | Memilih menu 4 dan mencari "Lab" (huruf besar) | Idealnya tetap menemukan lab komputer 1 | Pesan tidak ditemukan tampil karena pencarian membedakan huruf besar/kecil | Belum sesuai | Keterbatasan program, tercatat di bagian keterbatasan README |
| 11 | Memasukkan huruf "abc" pada pilihan menu | Muncul pesan "[error] input tidak valid! masukkan angka 1-5" lalu kembali ke menu | Pesan error tampil dan program tidak berulang tanpa henti | Berhasil | Menguji pembersihan buffer dengan getchar() |
| 12 | Memasukkan angka di luar rentang (9) pada pilihan menu | Muncul pesan "[error] pilihan menu salah! silakan pilih angka 1-5" | Pesan error tampil dan kembali ke menu | Berhasil | Menguji case default pada switch |
| 13 | Memilih menu 2 dengan kapasitas negatif (-10) | Idealnya input ditolak | Data tetap tersimpan dengan rasio negatif | Belum sesuai | Input pada menu tambah data belum divalidasi, menjadi bahan perbaikan |
| 14 | Memilih menu 5 (keluar) | Muncul pesan terima kasih dan program berhenti | Pesan tampil dan program berakhir | Berhasil | Menguji kondisi berhenti pada do-while |

## Kesimpulan

Program Simulator Alokasi Ruang Ujian & Pengawas Ujian telah berhasil dirancang, diimplementasikan, dan diuji, mencakup fitur tampil data dengan rekap alokasi, tambah data ruang, pengurutan kapasitas dengan Bubble Sort, dan pencarian nama ruang dengan Linear Search. Alur utama dan penanganan input menu bekerja sesuai harapan. Dua hal masih perlu disempurnakan, yaitu pencarian yang masih membedakan huruf besar/kecil dan validasi input pada menu tambah data (misalnya kapasitas negatif atau huruf pada kolom angka), agar program lebih tahan terhadap kesalahan pengguna.`