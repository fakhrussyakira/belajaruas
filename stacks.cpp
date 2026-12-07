#include <iostream>
#include <stack>
#include <string>
using namespace std;

void PrintData(stack<string> animals) {
    while (!animals.empty()) {
        cout << animals.top() << " ";
        animals.pop();
    }
    cout << endl;
}

int main() {
    stack<string> animals;

    animals.push("Cat");              
    animals.push("Dog");              
    animals.emplace("Ant");           

    cout << animals.size() << endl;   
    cout << animals.empty() << endl;  
    cout << animals.top() << endl;    

    PrintData(animals);

    animals.pop();                    
    cout << animals.top() << endl;

    stack<string> other;
    other.push("Bird");
    animals.swap(other);              

    cout << animals.top() << endl;

    return 0;
}
