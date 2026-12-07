#include <iostream>
#include <list>
#include <string>
using namespace std;

void PrintData(list<string> animals) {
    for (string animal : animals) {
        cout << animal << " ";
    }
    cout << endl;
}

int main() {
    list<string> animals = {"Cat", "Dog", "Ant"};

    animals.push_back("Sheep");        
    animals.push_front("Bird");        
    cout << animals.size() << endl;    
    cout << animals.empty() << endl;   
    cout << animals.front() << endl;   
    cout << animals.back() << endl;    

    animals.pop_front();               
    animals.pop_back();                
    animals.insert(animals.begin(), "Fish");
    animals.pop_back();
    cout << "Animals: ";
    for (auto it = animals.begin(); it != animals.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    PrintData(animals);

    animals.clear();                  
    cout << animals.size() << endl;

    return 0;
}

