#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>
using namespace std;

struct Soal {
	string pertanyaan;
	vector<string> opsi;
	char kunci;
	int skor;
}; 

int main() {
	vector<Soal> daftarSoal = {
		{"Hasil 7 pangkat 2 adalah?", {"a. 21", "b. 49", "c. 81", "d. 9"}, 'b', 25},
		{"Hasil 5 + 3 adalah?", {"a. 6", "b. 7", "c. 8", "d. 9"}, 'c', 25},
		{"Huruf S adalah alfabet urutan ke berapa?", {"a. 19", "b. 4", "c. 30", "d. 67"}, 'a', 25},
		{"4 dikali 5 menghasilkan", {"a. 20", "b. 15", "c. 10", "d. 5"}, 'a', 25}
	};

	int skorTotal = 0;
	for (size_t i = 0; i < daftarSoal.size(); ++i) {
		cout << "\nSoal " << i + 1 << ": " << daftarSoal[i].pertanyaan << '\n';
		for (const string& opsi : daftarSoal[i].opsi) {
			cout << opsi << '\n';
		}

		string jawaban;
		cout << "Input jawaban: ";
		cin >> jawaban;

		try {
			if (jawaban.length() != 1 || jawaban[0] < 'a' || jawaban[0] > 'd') {
				throw invalid_argument("Input tidak valid,");
			}
		} catch (const invalid_argument& error) {
			cout << error.what() << " skor 0.\n";
			continue;
		}

		if (jawaban[0] == daftarSoal[i].kunci) {
			cout << "Jawaban benar, skor 25\n";
			skorTotal += daftarSoal[i].skor;
		} else {
			cout << "Jawaban salah, skor 0.\n" "Jawaban benar: " << daftarSoal[i].kunci << '\n';
		}
	}

	cout << "\nTOTAL SKOR: " << skorTotal <<endl;
	return 0;
}
