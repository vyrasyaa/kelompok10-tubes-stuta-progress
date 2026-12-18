# Social Media Post & Comment Management

Program berbasis C++ untuk mengelola data pengguna, postingan, dan komentar. Program ini menerapkan konsep **Multi Linked List (Many-to-Many)** untuk menghubungkan data pengguna dengan postingan melalui komentar.

## 1. Fitur Program

### Tambah Data (Insert)
- Membuat postingan baru dengan ID, isi postingan, tanggal, jam, dan jumlah like.
- Mendaftarkan akun pengguna dengan ID, nama, username, email, dan umur.
- Menambahkan komentar pada postingan berdasarkan ID pengguna dan ID postingan.

### Hapus Data (Delete)
- Menghapus postingan beserta seluruh komentar yang terhubung.
- Menghapus akun pengguna beserta seluruh komentar yang dibuat oleh pengguna tersebut.
- Menghapus komentar berdasarkan ID komentar.

### Pencarian Data (Find)
- Mencari postingan berdasarkan ID atau kata kunci isi postingan.
- Mencari akun pengguna berdasarkan ID, nama, atau username.
- Mencari komentar berdasarkan hubungan antara pengguna dan postingan.

### Lihat Data (Show)
- Menampilkan seluruh postingan beserta detailnya.
- Menampilkan seluruh akun pengguna.
- Menampilkan daftar pengguna yang berkomentar pada postingan tertentu.
- Menampilkan daftar postingan yang pernah dikomentari oleh pengguna.
- Menampilkan feed postingan beserta komentar dan informasi komentator.
- Menampilkan aktivitas pengguna beserta postingan yang dikomentari.

### Statistik dan Pengelolaan Relasi (Count & Edit)
- Menghitung jumlah komentar pada postingan tertentu.
- Menghitung jumlah komentar yang dibuat oleh pengguna.
- Menampilkan dan menghitung pengguna yang belum pernah memberikan komentar.
- Menampilkan dan menghitung postingan yang belum memiliki komentar.
- Mengubah pemilik komentar ke pengguna lain.
- Memindahkan komentar ke postingan lain.

## 2. Struktur File

| File | Fungsi |
|---|---|
| `main.cpp` | Menjalankan program dan menu utama. |
| `menu.cpp` | Mengatur tampilan menu utama dan submenu fitur. |
| `menu.h` | Deklarasi fungsi menu. |
| `post.cpp` | Mengelola data postingan, pencarian, penambahan, penghapusan, dan penampilan postingan. |
| `post.h` | Struktur data dan deklarasi fungsi postingan. |
| `user.cpp` | Mengelola data pengguna, pencarian, penambahan, penghapusan, dan penampilan pengguna. |
| `user.h` | Struktur data dan deklarasi fungsi pengguna. |
| `comment.cpp` | Mengelola komentar, relasi pengguna dengan postingan, pencarian relasi, statistik, dan pengubahan relasi. |
| `comment.h` | Struktur data dan deklarasi fungsi komentar. |
| `utils.cpp` | Menyediakan fungsi pencarian kata dan validasi input angka. |
| `utils.h` | Deklarasi fungsi tambahan. |
| `uas.cbp` | File project untuk membuka program di Code::Blocks. |
| `uas.layout` | File pengaturan tampilan project Code::Blocks. |

## 3. Konsep Struktur Data

Program menggunakan konsep Multi Linked List dengan tiga struktur data utama:

- **List Post:** Menyimpan data postingan menggunakan Doubly Linked List.
- **List User:** Menyimpan data pengguna menggunakan Singly Linked List.
- **List Comment:** Menyimpan data komentar sekaligus menghubungkan setiap komentar dengan satu postingan dan satu pengguna.

Melalui hubungan tersebut, satu postingan dapat memiliki banyak komentar dan satu pengguna dapat memberikan komentar pada banyak postingan.

## 4. Cara Menjalankan Program

1. Download repository dalam format ZIP.
2. Extract file ZIP.
3. Buka folder project.
4. Buka file `uas.cbp` menggunakan Code::Blocks.
5. Klik **Build and Run** atau tekan `F9`.
6. Program akan berjalan dan menampilkan menu utama.
7. Pilih fitur yang ingin digunakan melalui menu program.

## 5. Teknologi

- Bahasa Pemrograman: C++
- IDE: Code::Blocks
- Struktur Data: Multi Linked List (Many-to-Many)
- Konsep Pendukung: Singly Linked List dan Doubly Linked List.

## 6. Anggota Kelompok

- Vyra Syabina
- Dhea Muthiananda Azzahra

**Project Status: 100% Completed**
