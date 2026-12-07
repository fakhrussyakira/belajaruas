#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main () {
    vector <string> animals = {"Cat", "Dog", "Ant"};

    // 1. push_back() - menambahkan elemen di akhir
    animals.push_back("Sheep");
    cout << "Last element after push_back: " << animals.back() << endl;

    // 2. size() - menghitung jumlah elemen
    cout << "Size: " << animals.size() << endl;

    // 3. empty() - mengecek apakah vector kosong
    cout << "Empty: " << animals.empty() << endl;

    // 4. at() - mengakses elemen berdasarkan indeks
    cout << "Element at index 1: " << animals.at(1) << endl;

    // 5. front() - mengambil elemen pertama
    cout << "First: " << animals.front() << endl;

    // 6. back() - mengambil elemen terakhir
    cout << "Last: " << animals.back() << endl;

    // 7. capacity() - melihat kapasitas penyimpanan
    cout << "Capacity: " << animals.capacity() << endl;

    // 8. insert() - menyisipkan elemen
    animals.insert(animals.begin() + 1, "Bird");
    cout << "Element at index 1 after insert: " << animals.at(1) << endl;

    // 9. erase() - menghapus elemen berdasarkan posisi
    animals.erase(animals.begin() + 2);
    cout << "Element at index 2 after erase: " << animals.at(2) << endl;

    // 10. pop_back() - menghapus elemen terakhir
    animals.pop_back();
    cout << "Last element after pop_back: " << animals.back() << endl;

    // 11. resize() - mengubah jumlah elemen
    animals.resize(3);
    cout << "Size after resize: " << animals.size() << endl;

    // 12. begin() dan end() - mengakses rentang elemen
    cout << "Animals: ";
    for (auto it = animals.begin(); it != animals.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // 13. clear() - menghapus semua elemen
    animals.clear();
    cout << "Size after clear: " << animals.size() << endl;

    return 0;
}
