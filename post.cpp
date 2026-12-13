#include "post.h"

// PIC: Vyra Syabina
void createListPost(ListPost &LP) {
    LP.first = NULL;
    LP.last = NULL;
}

// PIC: Vyra Syabina
adrPost alokasiPost(infoPost x) {
    adrPost P = new elmPost;
    P->info = x;
    P->prev = NULL;
    P->next = NULL;
    return P;
}

// PIC: Vyra Syabina
adrPost findPostByID(ListPost LP, string id) {
    adrPost P = LP.first;
    while (P != NULL) {
        if (P->info.id_post == id) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

// PIC: Vyra Syabina
void tampilPost(adrPost P) {
    cout << "  ID Post  : " << P->info.id_post << "\n";
    cout << "  Isi      : " << P->info.isi_post << "\n";
    cout << "  Tanggal  : " << P->info.tanggal_post << "\n";
    cout << "  Jam      : " << P->info.jam_post << "\n";
    cout << "  Like     : " << P->info.jumlah_like << "\n";
}

// PIC: Vyra Syabina
void insertLastPost(ListPost &LP, adrPost P) {
    if (LP.first == NULL) {
        LP.first = P;
        LP.last = P;
    } else {
        P->prev = LP.last;
        LP.last->next = P;
        LP.last = P;
    }
}

// PIC: Vyra Syabina
void deletePostNode(ListPost &LP, adrPost P) {
    if (P == LP.first && P == LP.last) {
        LP.first = NULL;
        LP.last = NULL;
    } else if (P == LP.first) {
        LP.first = P->next;
        LP.first->prev = NULL;
    } else if (P == LP.last) {
        LP.last = P->prev;
        LP.last->next = NULL;
    } else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
    }
    P->prev = NULL;
    P->next = NULL;
    delete P;
}

// PIC: Vyra Syabina
void menuInsertPost(ListPost &LP) {
    infoPost x;
    cout << "ID Postingan (contoh P-001): ";
    cin >> x.id_post;
    if (findPostByID(LP, x.id_post) != NULL) {
        cout << "ID Postingan " << x.id_post << " sudah dipakai.\n";
        return;
    }
    cout << "Isi postingan: ";
    getline(cin >> ws, x.isi_post);
    cout << "Tanggal (dd-mm-yyyy): ";
    cin >> x.tanggal_post;
    cout << "Jam (hh.mm): ";
    cin >> x.jam_post;
    x.jumlah_like = inputAngka("Jumlah like: ");
    insertLastPost(LP, alokasiPost(x));
    cout << "Postingan " << x.id_post << " berhasil dibuat.\n";
}

// PIC: Vyra Syabina
void menuFindPost(ListPost LP) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan.\n";
        return;
    }
    string kunci;
    cout << "Cari berdasarkan ID Post atau kata kunci: ";
    getline(cin >> ws, kunci);
    int jumlah = 0;
    adrPost P = LP.first;
    while (P != NULL) {
        if (P->info.id_post == kunci || mengandungKata(P->info.isi_post, kunci)) {
            jumlah++;
            cout << "\nHasil ke-" << jumlah << ":\n";
            tampilPost(P);
        }
        P = P->next;
    }
    if (jumlah == 0) {
        cout << "Postingan dengan kata kunci \"" << kunci << "\" tidak ditemukan.\n";
    }
}

// PIC: Vyra Syabina
void showAllPost(ListPost LP) {
    if (LP.first == NULL) {
        cout << "Belum ada postingan.\n";
        return;
    }
    int no = 1;
    adrPost P = LP.first;
    while (P != NULL) {
        cout << no << ".\n";
        tampilPost(P);
        no++;
        P = P->next;
    }
}
