#include "menu.h"

// PIC: Vyra Syabina
void fiturBelumTersedia() {
    cout << "Fitur ini belum tersedia pada progress 80%.\n";
}

// PIC: Vyra Syabina
void tampilMenuUtama() {
    cout << "\n=============================================\n";
    cout << "     APLIKASI POSTINGAN & KOMENTAR SOSMED\n";
    cout << "=============================================\n";
    cout << " 1. Tambah Data (Postingan, Akun, Komentar)\n";
    cout << " 2. Hapus Data (Postingan, Akun, Komentar)\n";
    cout << " 3. Pencarian Data\n";
    cout << " 4. Lihat Feed & Daftar Data\n";
    cout << " 5. Statistik & Ubah Komentar\n";
    cout << " 0. Keluar\n";
    cout << "=============================================\n";
}

// PIC: Vyra Syabina
void subMenuInsert(ListPost &LP, ListUser &LU, ListComment &LC) {
    int pilih = -1;
    while (pilih != 0) {
        cout << "\n--- Tambah Data ---\n";
        cout << " 1. Buat Postingan Baru (Insert Parent)\n";
        cout << " 2. Daftar Akun Pengguna (Insert Child)\n";
        cout << " 3. Tulis Komentar di Postingan (Insert Relasi)\n";
        cout << " 0. Kembali\n";
        pilih = inputAngka("Pilih: ");
        cout << "\n";
        switch (pilih) {
            case 1: menuInsertPost(LP); break;
            case 2: menuInsertUser(LU); break;
            case 3: menuInsertComment(LP, LU, LC); break;
            case 0: break;
            default: cout << "Pilihan tidak valid.\n";
        }
    }
}

// PIC: Dhea Muthiananda Azzahra
void subMenuDelete(ListPost &LP, ListUser &LU, ListComment &LC) {
    int pilih = -1;
    while (pilih != 0) {
        cout << "\n--- Hapus Data ---\n";
        cout << " 1. Hapus Postingan (Delete Parent)\n";
        cout << " 2. Hapus Akun Pengguna (Delete Child)\n";
        cout << " 3. Hapus Komentar (Delete Relasi)\n";
        cout << " 0. Kembali\n";
        pilih = inputAngka("Pilih: ");
        cout << "\n";
        switch (pilih) {
            case 1: menuDeletePost(LP, LC); break;
            case 2: menuDeleteUser(LU, LC); break;
            case 3: menuDeleteComment(LC); break;
            case 0: break;
            default: cout << "Pilihan tidak valid.\n";
        }
    }
}

// PIC: Dhea Muthiananda Azzahra
void subMenuFind(ListPost LP, ListUser LU, ListComment LC) {
    int pilih = -1;
    while (pilih != 0) {
        cout << "\n--- Pencarian Data ---\n";
        cout << " 1. Cari Postingan (Find Parent)\n";
        cout << " 2. Cari Akun Pengguna (Find Child)\n";
        cout << " 3. Cek Komentar Pengguna di Postingan (Find Relasi)\n";
        cout << " 0. Kembali\n";
        pilih = inputAngka("Pilih: ");
        cout << "\n";
        switch (pilih) {
            case 1: menuFindPost(LP); break;
            case 2: menuFindUser(LU); break;
            case 3: menuFindRelasi(LP, LU, LC); break;
            case 0: break;
            default: cout << "Pilihan tidak valid.\n";
        }
    }
}

// PIC: Vyra Syabina
void subMenuShow(ListPost LP, ListUser LU, ListComment LC) {
    int pilih = -1;
    while (pilih != 0) {
        cout << "\n--- Lihat Feed & Daftar Data ---\n";
        cout << " 1. Lihat Semua Postingan (Show All Parent)\n";
        cout << " 2. Lihat Semua Akun Pengguna (Show All Child)\n";
        cout << " 3. Lihat Komentator pada Postingan (Show Child dari Parent)\n";
        cout << " 4. Lihat Postingan yang Dikomentari Pengguna (Show Parent dari Child)\n";
        cout << " 5. Lihat Feed Postingan & Komentarnya (Show Parent + Child)\n";
        cout << " 6. Lihat Aktivitas Pengguna & Postingan (Show Child + Parent)\n";
        cout << " 0. Kembali\n";
        pilih = inputAngka("Pilih: ");
        cout << "\n";
        switch (pilih) {
            case 1: showAllPost(LP); break;
            case 2: showAllUser(LU); break;
            case 3: menuShowUserFromPost(LP, LC); break;
            case 4: menuShowPostFromUser(LU, LC); break;
            case 5: showPostWithUser(LP, LC); break;
            case 6: fiturBelumTersedia(); break;
            case 0: break;
            default: cout << "Pilihan tidak valid.\n";
        }
    }
}

// PIC: Vyra Syabina
void subMenuCountEdit(ListPost LP, ListUser LU, ListComment &LC) {
    int pilih = -1;
    while (pilih != 0) {
        cout << "\n--- Statistik & Ubah Komentar ---\n";
        cout << " 1. Hitung Jumlah Komentar di Postingan (Count Child pada Parent)\n";
        cout << " 2. Hitung Jumlah Komentar oleh Pengguna (Count Parent pada Child)\n";
        cout << " 3. Hitung Pengguna Belum Pernah Komentar (Count Child Tanpa Relasi)\n";
        cout << " 4. Hitung Postingan Tanpa Komentar (Count Parent Tanpa Relasi)\n";
        cout << " 5. Ubah Pemilik / Pindah Postingan Komentar (Edit Relasi)\n";
        cout << " 0. Kembali\n";
        pilih = inputAngka("Pilih: ");
        cout << "\n";
        switch (pilih) {
            case 1: menuCountUserOnPost(LP, LC); break;
            case 2: menuCountPostOnUser(LU, LC); break;
            case 3: fiturBelumTersedia(); break;
            case 4: fiturBelumTersedia(); break;
            case 5: fiturBelumTersedia(); break;
            case 0: break;
            default: cout << "Pilihan tidak valid.\n";
        }
    }
}
