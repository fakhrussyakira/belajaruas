#include <iostream>
#include <string>
#include <vector>
#include <set>
#include <map>
using namespace std;

// int main () {
//       set<string> phoneticAlphabet = {"bravo", "alpha", "delta", "charlie", "bravo", "alpha"};

//     for (const string& p : phoneticAlphabet) {
//         cout << p << "\n";
//     } //otomatis mengurutkan data, yg awalnya badc jadi abcd. 
//     // kalau yg jadi 1 2 3 4 5, otomatis mengurutkan jadi 1 2 3 4 5 tapi string di ganti int. kalau mau string, hurufnya di petikkin nanti hasilnya sama.
//     // kalau ada yang sama, otomatis dihapus. misal ada 2 alpha, yg muncul cuma 1 alpha.
// }


// }

int main () {
    set <string> phoneticAlphabet = {"bravo", "delta", "alpha", "bravo", "charlie", "alpha"};

//     set <string> :: iterator it;
//     for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); it++) {
//         cout << *it << "\n";
//     } // otomatis mengurutkan data, yg awalnya badc jadi abcd. kalau ada yang sama, otomatis dihapus. misal ada 2 alpha, yg muncul cuma 1 alpha.
// }

    set <string> :: reverse_iterator rit;
    for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); rit++) {
        cout << *rit << "\n";
    } // kalau pake reverse iterator, otomatis mengurutkan data dari belakang ke depan. jadi outputnya dcba. kalau ada yang sama, otomatis dihapus. misal ada 2 alpha, yg muncul cuma 1 alpha.
}

// int main () {
//     map<string, int> menu = {{"Tahu", 2000}, {"Ayam", 8000}, {"Sambal Bawang", 1000}, {"Es Teh", 5000}};

//     cout << "Harga Ayam adalah " << menu["Ayam"] << endl;
    
//     menu["Ayam"] = 9000; //mengubah harga ayam menjadi 9000
//     cout << "Harga Ayam setelah diubah adalah " << menu["Ayam"] << endl;

//     // for (pair <const string, int> m : menu) {
//     //     cout << "Harga dari " << m.first << " adalah " << m.second << " Rupiah" << endl;
//     // } // pair const string int itu maksudnya key nya string, value nya int. const itu maksudnya key nya tidak bisa diubah. kalau mau diubah, hapus const nya.
//     // // krn menu itu punya nama sm harga, biar pas ngelooping nya barengan, di pakein pair.

//     for (auto m : menu) {
//         cout << "Harga dari " << m.first << " adalah " << m.second << " Rupiah" << endl;
//     } // kalau pake auto, otomatis menyesuaikan tipe data nya. jadi ga perlu nulis pair const string int lagi. outputnya sama aja. cuma lebih simple. 
//     // tapi kalau mau diubah key nya, pake auto ga bisa. harus pake pair const string int.}
