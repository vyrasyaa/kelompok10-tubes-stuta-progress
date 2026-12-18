#include "comment.h"

// PIC: Dhea Muthiananda Azzahra
void createListComment(ListComment &LC) {
    LC.first = NULL;
    LC.last = NULL;
}

// PIC: Dhea Muthiananda Azzahra
adrComment alokasiComment(infoComment x, adrPost P, adrUser U) {
    adrComment C = new elmComment;
    C->info = x;
    C->parentPost = P;
    C->childUser = U;
    C->next = NULL;
    return C;
}

// PIC: Dhea Muthiananda Azzahra
adrComment findCommentByID(ListComment LC, string id) {
    adrComment C = LC.first;
    while (C != NULL) {
        if (C->info.id_comment == id) {
            return C;
        }
        C = C->next;
    }
    return NULL;
}

// PIC: Vyra Syabina
void tampilInfoComment(adrComment C) {
    cout << C->info.id_comment << " | \"" << C->info.isi_comment << "\" | "
         << C->info.tanggal_comment << " " << C->info.jam_comment << " | "
         << C->info.jumlah_like << " like\n";
}

// PIC: Dhea Muthiananda Azzahra
void insertLastComment(ListComment &LC, adrComment C) {
    if (LC.first == NULL) {
        LC.first = C;
        LC.last = C;
    } else {
        LC.last->next = C;
        LC.last = C;
    }
}

// PIC: Dhea Muthiananda Azzahra
void deleteCommentNode(ListComment &LC, adrComment prec, adrComment C) {
    if (prec == NULL) {
        LC.first = C->next;
    } else {
        prec->next = C->next;
    }
    if (C == LC.last) {
        LC.last = prec;
    }
    C->next = NULL;
    delete C;
}

// PIC: Vyra Syabina
int hapusCommentByPost(ListComment &LC, adrPost P) {
    int hapus = 0;
    adrComment prec = NULL;
    adrComment C = LC.first;
    while (C != NULL) {
        adrComment nextC = C->next;
        if (C->parentPost == P) {
            deleteCommentNode(LC, prec, C);
            hapus++;
        } else {
            prec = C;
        }
        C = nextC;
    }
    return hapus;
}

// PIC: Dhea Muthiananda Azzahra
int hapusCommentByUser(ListComment &LC, adrUser U) {
    int hapus = 0;
    adrComment prec = NULL;
    adrComment C = LC.first;
    while (C != NULL) {
        adrComment nextC = C->next;
        if (C->childUser == U) {
            deleteCommentNode(LC, prec, C);
            hapus++;
        } else {
            prec = C;
        }
        C = nextC;
    }
    return hapus;
}

// PIC: Dhea Muthiananda Azzahra
void menuInsertComment(ListPost LP, ListUser LU, ListComment &LC) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan. Buat postingan dulu.\n";
        return;
    }
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna. Daftar akun dulu.\n";
        return;
    }
    string idPost, idUser;
    cout << "ID Postingan yang mau dikomentari: ";
    cin >> idPost;
    adrPost P = findPostByID(LP, idPost);
    if (P == NULL) {
        cout << "Postingan " << idPost << " tidak ditemukan.\n";
        return;
    }
    cout << "ID User yang berkomentar: ";
    cin >> idUser;
    adrUser U = findUserByID(LU, idUser);
    if (U == NULL) {
        cout << "Akun " << idUser << " tidak ditemukan.\n";
        return;
    }
    infoComment x;
    cout << "ID Komentar (contoh C-001): ";
    cin >> x.id_comment;
    if (findCommentByID(LC, x.id_comment) != NULL) {
        cout << "ID Komentar " << x.id_comment << " sudah dipakai.\n";
        return;
    }
    cout << "Isi komentar: ";
    getline(cin >> ws, x.isi_comment);
    cout << "Tanggal (dd-mm-yyyy): ";
    cin >> x.tanggal_comment;
    cout << "Jam (hh.mm): ";
    cin >> x.jam_comment;
    x.jumlah_like = inputAngka("Jumlah like: ");
    insertLastComment(LC, alokasiComment(x, P, U));
    cout << "Komentar " << x.id_comment << " berhasil ditambahkan di postingan "
         << P->info.id_post << " oleh @" << U->info.username << ".\n";
}

// PIC: Vyra Syabina
void menuDeletePost(ListPost &LP, ListComment &LC) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan.\n";
        return;
    }
    string id;
    cout << "ID Postingan yang mau dihapus: ";
    cin >> id;
    adrPost P = findPostByID(LP, id);
    if (P == NULL) {
        cout << "Postingan " << id << " tidak ditemukan.\n";
        return;
    }
    int hapus = hapusCommentByPost(LC, P);
    deletePostNode(LP, P);
    cout << "Postingan " << id << " berhasil dihapus (" << hapus << " komentar ikut terhapus).\n";
}

// PIC: Dhea Muthiananda Azzahra
void menuDeleteUser(ListUser &LU, ListComment &LC) {
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna.\n";
        return;
    }
    string id;
    cout << "ID User yang mau dihapus: ";
    cin >> id;
    adrUser U = findUserByID(LU, id);
    if (U == NULL) {
        cout << "Akun " << id << " tidak ditemukan.\n";
        return;
    }
    int hapus = hapusCommentByUser(LC, U);
    deleteUserNode(LU, U);
    cout << "Akun " << id << " berhasil dihapus (" << hapus << " komentar ikut terhapus).\n";
}

// PIC: Vyra Syabina
void menuDeleteComment(ListComment &LC) {
    if (LC.first == NULL) {
        cout << "Belum ada komentar.\n";
        return;
    }
    string id;
    cout << "ID Komentar yang mau dihapus: ";
    cin >> id;
    adrComment prec = NULL;
    adrComment C = LC.first;
    while (C != NULL && C->info.id_comment != id) {
        prec = C;
        C = C->next;
    }
    if (C == NULL) {
        cout << "Komentar " << id << " tidak ditemukan.\n";
        return;
    }
    deleteCommentNode(LC, prec, C);
    cout << "Komentar " << id << " berhasil dihapus.\n";
}

// PIC: Dhea Muthiananda Azzahra
void menuFindRelasi(ListPost LP, ListUser LU, ListComment LC) {
    if (LP.first == NULL || LU.first == NULL) {
        cout << "Data postingan atau pengguna masih kosong.\n";
        return;
    }
    string idPost, idUser;
    cout << "ID Postingan: ";
    cin >> idPost;
    cout << "ID User: ";
    cin >> idUser;
    adrPost P = findPostByID(LP, idPost);
    adrUser U = findUserByID(LU, idUser);
    if (P == NULL || U == NULL) {
        cout << "Postingan atau akun pengguna tidak ditemukan.\n";
        return;
    }
    int jumlah = 0;
    adrComment C = LC.first;
    while (C != NULL) {
        if (C->parentPost == P && C->childUser == U) {
            jumlah++;
            cout << "  ";
            tampilInfoComment(C);
        }
        C = C->next;
    }
    if (jumlah == 0) {
        cout << "Belum ada komentar dari " << idUser << " di postingan " << idPost << ".\n";
    } else {
        cout << "Ditemukan " << jumlah << " komentar.\n";
    }
}

// PIC: Vyra Syabina
void menuShowUserFromPost(ListPost LP, ListComment LC) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan.\n";
        return;
    }
    string id;
    cout << "ID Postingan: ";
    cin >> id;
    adrPost P = findPostByID(LP, id);
    if (P == NULL) {
        cout << "Postingan " << id << " tidak ditemukan.\n";
        return;
    }
    int jumlah = 0;
    adrComment C = LC.first;
    while (C != NULL) {
        if (C->parentPost == P) {
            jumlah++;
            cout << "  " << jumlah << ". " << C->childUser->info.id_user << " - "
                 << C->childUser->info.nama_user << " (@" << C->childUser->info.username
                 << ", " << C->childUser->info.umur << " th)\n";
        }
        C = C->next;
    }
    if (jumlah == 0) {
        cout << "Belum ada yang berkomentar di postingan ini.\n";
    }
}

// PIC: Dhea Muthiananda Azzahra
void menuShowPostFromUser(ListUser LU, ListComment LC) {
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna.\n";
        return;
    }
    string id;
    cout << "ID User: ";
    cin >> id;
    adrUser U = findUserByID(LU, id);
    if (U == NULL) {
        cout << "Akun " << id << " tidak ditemukan.\n";
        return;
    }
    int jumlah = 0;
    adrComment C = LC.first;
    while (C != NULL) {
        if (C->childUser == U) {
            jumlah++;
            cout << "  " << jumlah << ". " << C->parentPost->info.id_post << " - "
                 << C->parentPost->info.isi_post << " (" << C->parentPost->info.jumlah_like
                 << " like)\n";
        }
        C = C->next;
    }
    if (jumlah == 0) {
        cout << "Pengguna ini belum pernah mengomentari postingan.\n";
    }
}

// PIC: Vyra Syabina
void showPostWithUser(ListPost LP, ListComment LC) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan.\n";
        return;
    }
    adrPost P = LP.first;
    while (P != NULL) {
        cout << "---------------------------------------------\n";
        cout << "Post " << P->info.id_post << " : " << P->info.isi_post
             << " (" << P->info.tanggal_post << ", " << P->info.jam_post << ", "
             << P->info.jumlah_like << " like)\n";
        int jumlah = 0;
        adrComment C = LC.first;
        while (C != NULL) {
            if (C->parentPost == P) {
                jumlah++;
                cout << "  " << jumlah << ". " << C->childUser->info.nama_user
                     << " (@" << C->childUser->info.username << ")\n";
                cout << "     ";
                tampilInfoComment(C);
            }
            C = C->next;
        }
        if (jumlah == 0) {
            cout << "  (belum ada komentar)\n";
        }
        P = P->next;
    }
}

// PIC: Dhea Muthiananda Azzahra
void showUserWithPost(ListUser LU, ListComment LC) {
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna.\n";
        return;
    }
    adrUser U = LU.first;
    while (U != NULL) {
        cout << "---------------------------------------------\n";
        cout << "User " << U->info.id_user << " : " << U->info.nama_user
             << " (@" << U->info.username << ", " << U->info.umur << " th)\n";
        int jumlah = 0;
        adrComment C = LC.first;
        while (C != NULL) {
            if (C->childUser == U) {
                jumlah++;
                cout << "  " << jumlah << ". " << C->parentPost->info.id_post << " - "
                     << C->parentPost->info.isi_post << "\n";
                cout << "     ";
                tampilInfoComment(C);
            }
            C = C->next;
        }
        if (jumlah == 0) {
            cout << "  (belum ada komentar)\n";
        }
        U = U->next;
    }
}

// PIC: Vyra Syabina
void menuCountUserOnPost(ListPost LP, ListComment LC) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan.\n";
        return;
    }
    string id;
    cout << "ID Postingan: ";
    cin >> id;
    adrPost P = findPostByID(LP, id);
    if (P == NULL) {
        cout << "Postingan " << id << " tidak ditemukan.\n";
        return;
    }
    int jumlah = 0;
    adrComment C = LC.first;
    while (C != NULL) {
        if (C->parentPost == P) {
            jumlah++;
        }
        C = C->next;
    }
    cout << "Jumlah komentar pada postingan " << id << ": " << jumlah << "\n";
}

// PIC: Dhea Muthiananda Azzahra
void menuCountPostOnUser(ListUser LU, ListComment LC) {
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna.\n";
        return;
    }
    string id;
    cout << "ID User: ";
    cin >> id;
    adrUser U = findUserByID(LU, id);
    if (U == NULL) {
        cout << "Akun " << id << " tidak ditemukan.\n";
        return;
    }
    int jumlah = 0;
    adrComment C = LC.first;
    while (C != NULL) {
        if (C->childUser == U) {
            jumlah++;
        }
        C = C->next;
    }
    cout << "Jumlah komentar oleh user " << id << ": " << jumlah << "\n";
}

// PIC: Dhea Muthiananda Azzahra
void countUserTanpaRelasi(ListUser LU, ListComment LC) {
    if (LU.first == NULL) {
        cout << "Belum ada akun pengguna.\n";
        return;
    }
    int jumlah = 0;
    adrUser U = LU.first;
    while (U != NULL) {
        bool ada = false;
        adrComment C = LC.first;
        while (C != NULL && !ada) {
            if (C->childUser == U) {
                ada = true;
            }
            C = C->next;
        }
        if (!ada) {
            jumlah++;
            cout << "  - " << U->info.id_user << " " << U->info.nama_user << "\n";
        }
        U = U->next;
    }
    cout << "Total pengguna yang belum pernah berkomentar: " << jumlah << "\n";
}

// PIC: Vyra Syabina
void countPostTanpaRelasi(ListPost LP, ListComment LC) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan.\n";
        return;
    }
    int jumlah = 0;
    adrPost P = LP.first;
    while (P != NULL) {
        bool ada = false;
        adrComment C = LC.first;
        while (C != NULL && !ada) {
            if (C->parentPost == P) {
                ada = true;
            }
            C = C->next;
        }
        if (!ada) {
            jumlah++;
            cout << "  - " << P->info.id_post << " " << P->info.isi_post << "\n";
        }
        P = P->next;
    }
    cout << "Total postingan tanpa komentar: " << jumlah << "\n";
}

// PIC: Vyra Syabina
void menuEditRelasi(ListPost LP, ListUser LU, ListComment &LC) {
    if (LC.first == NULL) {
        cout << "Belum ada komentar.\n";
        return;
    }
    string id;
    cout << "ID Komentar yang mau diubah: ";
    cin >> id;
    adrComment C = findCommentByID(LC, id);
    if (C == NULL) {
        cout << "Komentar " << id << " tidak ditemukan.\n";
        return;
    }
    cout << "Saat ini: Post " << C->parentPost->info.id_post << " oleh "
         << C->childUser->info.id_user << "\n";
    cout << "1. Ganti pemilik komentar (User)\n";
    cout << "2. Pindahkan komentar ke postingan lain\n";
    int opsi = inputAngka("Pilih: ");
    switch (opsi) {
        case 1: {
            string idUser;
            cout << "ID User baru: ";
            cin >> idUser;
            adrUser U = findUserByID(LU, idUser);
            if (U == NULL) {
                cout << "Akun tidak ditemukan.\n";
                return;
            }
            C->childUser = U;
            cout << "Pemilik komentar " << id << " diganti ke " << idUser << ".\n";
            break;
        }
        case 2: {
            string idPost;
            cout << "ID Postingan baru: ";
            cin >> idPost;
            adrPost P = findPostByID(LP, idPost);
            if (P == NULL) {
                cout << "Postingan tidak ditemukan.\n";
                return;
            }
            C->parentPost = P;
            cout << "Komentar " << id << " dipindahkan ke postingan " << idPost << ".\n";
            break;
        }
        default:
            cout << "Pilihan tidak valid.\n";
    }
}
