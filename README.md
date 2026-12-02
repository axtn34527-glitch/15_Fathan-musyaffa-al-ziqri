# 📚 Perpustakaan Mini

## Dekripsi perpus mini
Aplikasi Perpustakaan Mini adalah aplikasi berbasis console yang dibuat untuk membantu petugas perpustakaan dalam mengelola data buku secara sederhana dan terstruktur. Aplikasi ini memiliki 6 fitur utama, yaitu tambah data buku, tampilkan data buku, ubah data buku, hapus data buku, peminjaman buku, dan pengembalian buku, dengan sistem status buku "Tersedia" dan "Dipinjam" untuk mencegah buku yang sedang dipinjam terhapus atau dipinjam dua kali.

## Fitur Program

1. **Login Admin:** Sistem keamanan sederhana agar hanya admin yang dapat mengakses program.
2. **Tambah Data Buku:** Menambahkan data buku baru yang meliputi kode buku, judul, pengarang, dan stok.
3. **Lihat Daftar Buku:** Menampilkan seluruh data buku yang telah tersimpan dalam bentuk tabel.
4. **Ubah Data Buku:** Mengubah data buku yang sudah ada apabila terjadi kesalahan input.
5. **Hapus Data Buku:** Menghapus data buku yang sudah tidak tersedia di perpustakaan.
6. **Pinjam Buku:** Mencatat peminjaman buku dan mengurangi jumlah stok buku yang tersedia.
7. **Kembalikan Buku:** Mencatat pengembalian buku dan menambah kembali jumlah stok buku.

## Langkah-langkah Menjalankan Program

### 1. Unduh Proyek
Unduh repositori ini dalam bentuk ZIP, kemudian ekstrak file tersebut. Pastikan di dalam folder hasil ekstrak terdapat file `main.c`.

### 2. Buka Terminal
Buka terminal atau Command Prompt, kemudian arahkan ke folder proyek tersebut. Contohnya: `cd Downloads/Perpustakaan-Mini`

### 3. Compile Program
Ketikkan perintah berikut untuk mengubah file `main.c` menjadi file yang dapat dijalankan: `gcc main.c -o perpustakaan`
Jika tidak muncul pesan error, maka proses compile berhasil dan akan terbentuk file baru bernama `perpustakaan.exe`.

### 4. Jalankan Program
Untuk pengguna Windows: `perpustakaan.exe`
Untuk pengguna Linux / MacOS: `./perpustakaan`

### 5. Login ke Program
Setelah program berjalan, Anda akan diminta untuk login. Silakan gunakan akun berikut:
- Username: `admin`
- Password: `admin`

### 6. Menggunakan Menu
Setelah berhasil login, Anda akan masuk ke Menu Utama. Silakan pilih menu dengan memasukkan angka yang tersedia:
- Angka 1 untuk menambah buku
- Angka 2 untuk melihat daftar buku
- Angka 3 untuk mengubah buku
- Angka 4 untuk menghapus buku
- Angka 5 untuk meminjam buku
- Angka 6 untuk mengembalikan buku
- Angka 0 untuk keluar dari program

## Mock Up
 PERPUSTAKAAN MINI
1. Tambah Data Buku
2. Tampilkan Data Buku
3. Ubah Data Buku
4. Hapus Data Buku
5. Peminjaman Buku
6. Pengembalian Buku
0. Keluar
Pilih menu: 

## Hasil Output

![SS 1](output.png)

## Struktur File

- `main.c` : Berisi seluruh kode sumber program.
- `README.md` : Berisi penjelasan dan panduan penggunaan program ini.
- `flowchart.png` : Berisi diagram alur jalannya program.
- `use-case.png` : Berisi diagram use case interaksi antara admin dengan sistem.
- Desain antarmuka program dirancang terlebih dahulu menggunakan Figma.

## Dibuat Oleh

Nama: Fathan Musyaffa Al-Ziqri
NPM: -
Kelas: X-Pplg
