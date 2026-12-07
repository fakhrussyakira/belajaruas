#include <iostream>
#include <string>
#include <vector>
using namespace std;

enum Makanan {
    NASI_PUTIH=3,
    NASI_GORENG,
    NASI_KUNING,
    TEMPE=13,
    TELUR,
    AYAM
};

string MakanantToString (Makanan m) {
    switch (m) {
        case 3: return "Nasi Putih";
        case 4: return "Nasi Goreng";
        case 5: return "Nasi Kuning";
        case 13: return "Tempe";
        case 14: return "Telur";
        case 15: return "Ayam";
        default: return "Makanan tidak dikenal";
    }
}

int main () {
    enum Makanan pesanan;
    pesanan = TELUR;
    cout << MakanantToString(pesanan) << endl;
}
