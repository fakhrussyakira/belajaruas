#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<int, int> freq;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }
    for (const auto& p : freq) {
        cout << p.first << " muncul " << p.second << " kali\n";
    }
    return 0;
}