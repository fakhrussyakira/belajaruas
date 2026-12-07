#include <iostream>
#include <queue>
#include <string>
using namespace std;

void PrintData(queue<string> animals) {
    while (!animals.empty()) {
        cout << animals.front() << " ";
        animals.pop();
    }
    cout << endl;
}

int main() {
    queue<string> animals;

    animals.push("Cat");               
    animals.push("Dog");               
    animals.emplace("Ant");            

    cout << animals.size() << endl;    
    cout << animals.empty() << endl;   
    cout << animals.front() << endl;   
    cout << animals.back() << endl;    

    PrintData(animals);

    animals.pop();                     
    cout << animals.front() << endl;

    queue<string> other;
    other.push("Bird");
    animals.swap(other);               

    cout << animals.front() << endl;

    return 0;
}
