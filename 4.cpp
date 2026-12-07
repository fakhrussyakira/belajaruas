#include <iostream>
#include <vector>
using namespace std;

vector<int> hapusDuplikat(const vector<int>& v) {
    vector<int> r;
    for (int x : v) {
        if (r.empty() || r.back() != x) r.push_back(x);
    }
    return r;
}

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto& x : v) cin >> x;

    vector<int> hasil = hapusDuplikat(v);
    for (size_t i = 0; i < hasil.size(); i++) {
        if (i) cout << " ";
        cout << hasil[i];
    }
    cout << endl;
    return 0;
}