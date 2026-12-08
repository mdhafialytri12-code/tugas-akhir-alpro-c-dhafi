# Simulator Alokasi Ruang Ujian & Pengawas Ujian

## Masalah

Banyak penyelenggara ujian yang masih membagi ruang dan pengawas secara asal-asalan tanpa mengetahui rasio ideal antara jumlah peserta dan jumlah pengawas di setiap ruangan. Padahal alokasi tidak bisa sembarangan, karena setiap ruang memiliki batas kapasitas maksimal dan jumlah pengawas yang tidak boleh terlalu sedikit agar ujian tetap tertib dan adil. Akibatnya, ada ruangan yang terlalu padat dengan pengawas yang kurang, sementara ruangan lain pengawasnya berlebih.

## Pengguna

Program ini bisa digunakan oleh panitia ujian, staf akademik, dosen, guru, maupun petugas administrasi di sekolah atau kampus untuk mengetahui kapasitas ruang, jumlah pengawas, dan rasio pengawasan setiap ruang ujian.

## Bukti Konteks

Saya melihat bahwa pembagian ruang dan pengawas ujian sering dilakukan secara manual sehingga tidak diketahui pasti ruang mana yang sudah ideal dan mana yang terlalu padat. Saya ingin ada alat bantu yang dapat langsung menunjukkan berapa peserta yang harus diawasi oleh setiap pengawas, supaya pelaksanaan ujian tetap aman dan terkendali.

## Solusi

Program ini menjadi solusi karena menyimpan data ruang ujian (ID, nama ruang, kapasitas, dan jumlah pengawas) sekaligus menghitung rasio peserta per pengawas secara otomatis. Program juga menampilkan rekapitulasi alokasi, yaitu total ruangan, total kapasitas, total pengawas, serta jumlah ruang ideal (rasio ≤ 20) dan ruang padat (rasio > 20). Data ruang baru dapat ditambahkan kapan saja, sehingga banyak ruangan bisa dikelola sekaligus. Jika rasio total tinggi atau banyak ruang berstatus padat, panitia dapat segera menambah pengawas atau memindahkan peserta ke ruangan lain.

## Batasan

Program ini memiliki batasan: hanya dapat menyimpan maksimal 20 data ruang ujian, tidak menyimpan data secara permanen (data hilang ketika program ditutup), tidak mempertimbangkan jadwal atau bentrokan waktu ujian, tidak mengatur nama peserta maupun nama pengawas secara individu, dan menggunakan standar rasio ideal tetap, yaitu 20 peserta per pengawas.

## Rencana Data

Saya berencana mengambil data ruang ujian di lingkungan kampus UPI Purwakarta, meliputi nama ruang, kapasitas kursi, dan jumlah pengawas yang bertugas, untuk mengetahui kondisi alokasi ruang ujian sekaligus rasio dan rata-rata pengawasannya. Data yang diinput hanya berupa data ruangan dan jumlah pengawas tanpa menyertakan identitas pribadi pengawas maupun peserta, sehingga privasi tetap terjaga.

## Sorting

Program menyediakan fitur pengurutan data ruang ujian berdasarkan kapasitas dari yang terkecil ke terbesar menggunakan algoritma Bubble Sort, untuk mempermudah analisis dan membuat data tampil lebih rapi.

## Searching

Program juga menyediakan fitur pencarian ruang ujian berdasarkan nama menggunakan metode Linear Search, sehingga data ruang tertentu (kapasitas, jumlah pengawas, dan rasionya) dapat ditemukan dengan cepat tanpa harus menelusuri seluruh daftar. Hal ini membantu panitia memeriksa apakah suatu ruang sudah ideal atau perlu penambahan pengawas.