#include <iostream>
#include <set>
#include <string>
using namespace std;

void PrintData(set<string> animals) {
    for (string animal : animals) {
        cout << animal << " ";
    }
    cout << endl;
}

int main() {
    set<string> animals = {"Cat", "Dog", "Ant"};

    animals.insert("Sheep");          
    animals.insert("Cat");            

    cout << animals.size() << endl;  
    cout << animals.empty() << endl;  
    cout << animals.count("Dog") << endl; 
    cout << (animals.find("Ant") != animals.end()) << endl;

    animals.erase("Dog");             

    auto it = animals.find("Cat");    
    if (it != animals.end()) {
        cout << *it << endl;
    }

    cout << *animals.begin() << endl; 
    cout << animals.max_size() << endl; 

    PrintData(animals);

    animals.clear();                  
    cout << animals.size() << endl;

    return 0;
}
