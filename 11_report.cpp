#include <iostream>
#include <string>
#include <vector>
#include <set>
#include <map>
#include <vector>
#include <list>
#include <deque>
using namespace std;

int main () {
    cout << "VECTOR\n";
    vector<string> alphabet = {"bravo", "charlie", "delta", "alpha"};
    sort(alphabet.begin(), alphabet.end()); //perlu di tambah sort agar bisa di urutkan jadi abcd. kalau ga di sort, outputnya akan sesuai urutan inputan, yaitu bcda
    for (vector<string>::iterator it = alphabet.begin(); it != alphabet.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
    vector<string>::reverse_iterator rit;
    for (rit = alphabet.rbegin(); rit != alphabet.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << "\n";

    cout << "LIST\n";
    list<string> alphabetList = {"bravo", "charlie", "delta", "alpha"};
    alphabetList.sort(); //list juga perlu sort agar bisa di urutkan. kalau ga di sort, outputnya akan sesuai urutan inputan.
    for (list<string>::iterator it = alphabetList.begin(); it != alphabetList.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
    list<string>::reverse_iterator ritList;
    for (ritList = alphabetList.rbegin(); ritList != alphabetList.rend(); ++ritList) {
        cout << *ritList << " ";
    }
    cout << "\n";

    cout << "DEQUE\n";
    deque<string> alphabetDeque = {"bravo", "charlie", "delta", "alpha"};
    sort(alphabetDeque.begin(), alphabetDeque.end()); //deque juga perlu sort agar bisa di urutkan. kalau ga di sort, outputnya akan sesuai urutan inputan.
    for (deque<string>::iterator it = alphabetDeque.begin(); it != alphabetDeque.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
    deque<string>::reverse_iterator ritDeque;
    for (ritDeque = alphabetDeque.rbegin(); ritDeque != alphabetDeque.rend(); ++ritDeque) {
        cout << *ritDeque << " ";
    }
    cout << "\n";
// vector, list, dan deque perlu di sort agar bisa di urutkan. kalau ga di sort, outputnya akan sesuai urutan inputan. 
// sedangkan set dan map otomatis mengurutkan data. jadi ga perlu di sort lagi.

    cout << "SET\n";
    set<string> alphabetSet = {"bravo", "charlie", "delta", "alpha"};
    for (set<string>::iterator it = alphabetSet.begin(); it != alphabetSet.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
    set<string>::reverse_iterator ritSet;
    for (ritSet = alphabetSet.rbegin(); ritSet != alphabetSet.rend(); ++ritSet) {
        cout << *ritSet << " ";
    }
    cout << "\n";

    cout << "MAP\n";
    map<string, int> stringToInt = {{"bravo", 2}, {"charlie", 3}, {"delta", 4}, {"alpha", 1}};
    for (map<string, int>::iterator it = stringToInt.begin(); it != stringToInt.end(); ++it) {
        cout << it->first << ": " << it->second << " ";
    }
    cout << endl;
    map<string, int>::reverse_iterator ritMap;
    for (ritMap = stringToInt.rbegin(); ritMap != stringToInt.rend(); ++ritMap) {
        cout << ritMap->first << ": " << ritMap->second << " ";
    }
    cout << "\n";
}
