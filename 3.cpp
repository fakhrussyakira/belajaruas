#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    queue<string> q;
    q.push("1");
    for (int i = 1; i <= n; i++) {
        string cur = q.front();
        q.pop();
        cout << cur << "\n";
        q.push(cur + "0");
        q.push(cur + "1");
    }
    return 0;
}