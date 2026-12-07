#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto& x : a) cin >> x;

    sort(a.begin(), a.end());
    long long mn = a[0] + a[1];
    long long mx = a[n - 1] + a[n - 2];

    cout << mn << "\n" << mx << endl;
    return 0;
}