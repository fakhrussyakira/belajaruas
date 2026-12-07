#include <iostream> // untuk fungsi input output (cin dan cout)
#include <string> // untuk tipe data string untuk menyimpan teks
#include <vector> // untuk tipe data vector untuk menyimpan huruf alfabet
#include <map> // untuk tipe data map untuk menyimpan pasangan huruf dan indeksnya
using namespace std; // agar tidak perlu menulis std:: sebelum fungsi input output dan tipe data

vector <char> alphabet; // untuk menyimpan huruf alfabet dari a sampai z
map <char, int> charToInt; // untuk menyimpan pasangan huruf dan indeksnya, misal a -> 0, b -> 1, c -> 2, dst.
// fungsi untuk menginisialisasi variabel alphabet dan charToInt agar tidak mengulang kode yang sama di fungsi encrypt
// jadi cukup memanggil fungsi initiateVariable() di main() untuk menginisialisasi variabel alphabet dan charToInt.

void initiateVariable() { // mengisi vector alphabet dengan huruf a sampai z dan mengisi map charToInt dengan pasangan huruf dan indeksnya
    int index = 0; //index awalnya 0, nanti nambah 1 setiap huruf  ke vector alphabet buat ngisi map charToInt dengan pasangan huruf dan indeksnya.
    for (char ch = 'a'; ch <= 'z'; ++ch) { // loop dari huruf a sampai z
        alphabet.push_back(ch); // menambahkan huruf ke vector alphabet
        charToInt[ch] = index; // menambahkan pasangan huruf dan indeksnya ke map charToInt
        charToInt[toupper(ch)] = index;
        ++index; // menambahkan indeks untuk huruf berikutnya setiap perulangan loop. misal a -> 0, b -> 1, c -> 2, dst.
    }
}

string encrypt(string inputText, int shiftChar=2) { //fungsi untuk mengenkripsi teks dengan metode Caesar Cipher, defaultnya shift 2 huruf ke kanan. 
    // misal a -> c, b -> d, c -> e, dst.
    string outputText = ""; // string kosong untuk menyimpan teks yang sudah dienkripsi
    for (char ch : inputText) { // loop untuk setiap karakter di input/inputText
        if (charToInt.count(ch) == 1) { //memeriksa apakah karakter ch ada di map charToInt, jika ada maka akan bernilai 1, jika tidak ada maka akan bernilai 0.
            int oldIndex = charToInt[ch]; // mengambil indeks lama dari karakter ch di map charToInt
            int newIndex = (oldIndex - shiftChar +26) % 26; // menghitung indeks baru dengan menambahkan shiftChar ke indeks lama dan mengambil sisa bagi 26 agar tetap berada di range 0-25 (untuk huruf a-z)
            char newCh = alphabet[newIndex]; // mengambil huruf baru dari vector alphabet sesuai dengan indeks baru
            if (isupper(ch)) {
                newCh = toupper(newCh); // jika huruf besar, maka huruf baru juga diubah menjadi huruf besar
            } else {
                newCh = tolower(newCh); // jika huruf kecil, maka huruf baru juga diubah menjadi huruf kecil
            }
            outputText += newCh; // menambahkan huruf baru ke string outputText
        } else {
            outputText += ch; // jika karakter ch tidak ada di map charToInt (misal spasi atau tanda baca), maka karakter tersebut tetap ditambahkan ke string outputText tanpa diubah
        }
    }
    return outputText; // mengembalikan string outputText yang sudah dienkripsi
}

int main () { // fungsi main untuk menjalankan program
    initiateVariable(); // memanggil fungsi initiateVariable() untuk menginisialisasi variabel alphabet dan charToInt
    string inputText; // untuk menyimpan teks yang akan dienkripsi
    cout << "Masukkan teks yang ingin di de-enkripsi: "; // meminta user untuk memasukkan teks yang ingin dienkripsi
    getline(cin, inputText); // membaca seluruh baris input dari user dan menyimpannya ke variabel inputText
    string encryptedText = encrypt(inputText); // memanggil fungsi encrypt() untuk mengenkripsi teks yang dimasukkan user dengan default shift 2 huruf ke kanan dan menyimpannya ke variabel encryptedText
    cout << "Teks asli: " << encryptedText << endl; // menampilkan teks yang sudah dienkripsi ke layar
    return 0;
}

