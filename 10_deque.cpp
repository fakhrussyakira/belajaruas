#include <iostream>
#include <deque>
#include <string>
using namespace std;

void PrintData(deque<string> animals) {
    for (string animal : animals) {
        cout << animal << " ";
    }
    cout << endl;
}

int main() {
    deque<string> animals = {"Cat", "Dog", "Ant"};

    animals.push_back("Sheep");       
    animals.push_front("Bird");       

    cout << animals.size() << endl;   
    cout << animals.empty() << endl;  
    cout << animals.front() << endl;  
    cout << animals.back() << endl;   
    cout << animals.at(2) << endl;   

    animals.insert(animals.begin() + 1, "Fish");
    animals.erase(animals.begin() + 2);          
    animals.pop_front();                        
    animals.pop_back();                          

    PrintData(animals);

    animals.resize(2);             
    animals.clear();               

    return 0;
}
