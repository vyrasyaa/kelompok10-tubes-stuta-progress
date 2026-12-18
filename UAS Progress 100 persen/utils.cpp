#include "utils.h"

// PIC: Vyra Syabina
bool mengandungKata(string teks, string kunci) {
    return teks.find(kunci) != string::npos;
}

// PIC: Dhea Muthiananda Azzahra
int inputAngka(string pesan) {
    int x;
    cout << pesan;
    while (!(cin >> x) || x < 0) {
        if (cin.eof()) {
            return 0;
        }
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Input harus angka (>= 0). Coba lagi: ";
    }
    return x;
}
