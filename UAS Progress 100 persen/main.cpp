#include "menu.h"

// PIC: Vyra Syabina
int main() {
    ListPost LP;
    ListUser LU;
    ListComment LC;
    createListPost(LP);
    createListUser(LU);
    createListComment(LC);

    int pilih = -1;
    while (pilih != 0) {
        tampilMenuUtama();
        pilih = inputAngka("Pilih menu: ");
        switch (pilih) {
            case 1: subMenuInsert(LP, LU, LC); break;
            case 2: subMenuDelete(LP, LU, LC); break;
            case 3: subMenuFind(LP, LU, LC); break;
            case 4: subMenuShow(LP, LU, LC); break;
            case 5: subMenuCountEdit(LP, LU, LC); break;
            case 0: cout << "Keluar dari aplikasi.\n"; break;
            default: cout << "Pilihan menu tidak valid.\n";
        }
    }
    return 0;
}
