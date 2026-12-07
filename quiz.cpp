// #include <iostream>
// #include <new>
// using namespace std;

// int main() {
//     try {
//         int* data = new int[1000000000000];

//         delete[] data;
//     }
//     catch (const bad_alloc& e) {
//         cerr << "Error: Gagal mengalokasikan memori!" << endl;
//         cerr << "Details: " << e.what() << endl;
//     }
// }

// // #include <stdexcept>
// // int main() {
// //     int berat = 50;

// //     try {
// //         if (berat < 0) {
// //             throw invalid_argument("Berat tidak boleh negatif!");
// //         }

// //         cout << "Berat: " << berat << "kg" << endl;
// //     }
// //     catch (const invalid_argument& e) {
// //         cerr << "Error: " << e.what() << endl;
// //     }
// // }#include <iostream>
