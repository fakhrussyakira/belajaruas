#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int n;

    if (!(cin >> n)) {
        cout << "Tolong input angka!" << endl;
        return 0;
    }

    if (n <= 0 || n > 100) {
        cout << "Jumlah angka tidak valid, tidak boleh negatif atau nol!" << endl;
        return 0;
    }

    while (cin.peek() == ' ' || cin.peek() == '\r') {
        cin.get();
    }
    if (cin.peek() == '\n') {
        cin.get();
    }

    double a[100];
    double total = 0;

    for (int i = 0; i < n; i++) {
        while (cin.peek() == ' ' || cin.peek() == '\r') {
            cin.get();
        }

        if (cin.peek() == '\n' || cin.peek() == EOF) {
            cout << "Jumlah angka kurang dari " << n << "!" << endl;
            return 0;
        }

        if (!(cin >> a[i])) {
            cout << "Tolong input angka!" << endl;
            return 0;
        }

        total += a[i];
    }

    while (cin.peek() == ' ' || cin.peek() == '\r') {
        cin.get();
    }
    if (cin.peek() != '\n' && cin.peek() != EOF) {
        cout << "Jumlah angka melebihi " << n << "!" << endl;
        return 0;
    }

    sort(a, a + n);

    double rata = total / n;

    double median;
    if (n % 2 != 0) {
        median = a[n / 2];
    } else {
        median = (a[n / 2 - 1] + a[n / 2]) / 2.0;
    }

    cout << "rata rata = " << rata << endl;
    cout << "median (nilai tengah)  = " << median << endl;
    cout << "tertinggi (max) = " << a[n - 1] << endl;
    cout << "terendah (min) = " << a[0] << endl;

    return 0;
}