#include <iostream>
#include <string>
using namespace std;

bool isPalindrom(const string& s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j) {
        if (s[i++] != s[j--]) return false;
    }
    return true;
}

int main() {
    string s;
    cin >> s;
    cout << (isPalindrom(s) ? "Palindrom" : "Bukan Palindrom") << endl;
    return 0;
}