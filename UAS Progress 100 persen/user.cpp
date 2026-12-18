#include "user.h"

// PIC: Dhea Muthiananda Azzahra
void createListUser(ListUser &LU) {
    LU.first = NULL;
    LU.last = NULL;
}

// PIC: Dhea Muthiananda Azzahra
adrUser alokasiUser(infoUser x) {
    adrUser U = new elmUser;
    U->info = x;
    U->next = NULL;
    return U;
}

// PIC: Dhea Muthiananda Azzahra
adrUser findUserByID(ListUser LU, string id) {
    adrUser U = LU.first;
    while (U != NULL) {
        if (U->info.id_user == id) {
            return U;
        }
        U = U->next;
    }
    return NULL;
}

// PIC: Dhea Muthiananda Azzahra
void tampilUser(adrUser U) {
    cout << "  ID User  : " << U->info.id_user << "\n";
    cout << "  Nama     : " << U->info.nama_user << "\n";
    cout << "  Username : @" << U->info.username << "\n";
    cout << "  Email    : " << U->info.email << "\n";
    cout << "  Umur     : " << U->info.umur << " tahun\n";
}

// PIC: Dhea Muthiananda Azzahra
void insertLastUser(ListUser &LU, adrUser U) {
    if (LU.first == NULL) {
        LU.first = U;
        LU.last = U;
    } else {
        LU.last->next = U;
        LU.last = U;
    }
}

// PIC: Dhea Muthiananda Azzahra
void deleteUserNode(ListUser &LU, adrUser U) {
    adrUser prec = NULL;
    adrUser Q = LU.first;
    while (Q != NULL && Q != U) {
        prec = Q;
        Q = Q->next;
    }
    if (Q == NULL) {
        return;
    }
    if (prec == NULL) {
        LU.first = U->next;
    } else {
        prec->next = U->next;
    }
    if (U == LU.last) {
        LU.last = prec;
    }
    U->next = NULL;
    delete U;
}

// PIC: Dhea Muthiananda Azzahra
void menuInsertUser(ListUser &LU) {
    infoUser x;
    cout << "ID User (contoh U-001): ";
    cin >> x.id_user;
    if (findUserByID(LU, x.id_user) != NULL) {
        cout << "ID User " << x.id_user << " sudah terdaftar.\n";
        return;
    }
    cout << "Nama lengkap: ";
    getline(cin >> ws, x.nama_user);
    cout << "Username: ";
    cin >> x.username;
    cout << "Email: ";
    cin >> x.email;
    x.umur = inputAngka("Umur: ");
    insertLastUser(LU, alokasiUser(x));
    cout << "Akun " << x.username << " (" << x.id_user << ") berhasil didaftarkan.\n";
}

// PIC: Dhea Muthiananda Azzahra
void menuFindUser(ListUser LU) {
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna yang terdaftar.\n";
        return;
    }
    string kunci;
    cout << "Cari berdasarkan ID User, nama, atau username: ";
    getline(cin >> ws, kunci);
    int jumlah = 0;
    adrUser U = LU.first;
    while (U != NULL) {
        if (U->info.id_user == kunci || U->info.username == kunci ||
            mengandungKata(U->info.nama_user, kunci)) {
            jumlah++;
            cout << "\nHasil ke-" << jumlah << ":\n";
            tampilUser(U);
        }
        U = U->next;
    }
    if (jumlah == 0) {
        cout << "Pengguna \"" << kunci << "\" tidak ditemukan.\n";
    }
}

// PIC: Dhea Muthiananda Azzahra
void showAllUser(ListUser LU) {
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna yang terdaftar.\n";
        return;
    }
    int no = 1;
    adrUser U = LU.first;
    while (U != NULL) {
        cout << no << ".\n";
        tampilUser(U);
        no++;
        U = U->next;
    }
}
