#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> tasks;
    int n; cout << "How many tasks? "; cin >> n; cin.ignore();
    for(int i=0;i<n;i++){
        string t; getline(cin,t);
        tasks.push_back(t);
    }
    cout << "\nYour To-Do List:\n";
    for(int i=0;i<tasks.size();i++)
        cout << i+1 << ". " << tasks[i] << endl;
}
