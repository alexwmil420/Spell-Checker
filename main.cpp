#include <iostream>
#include <fstream>
#include <string>
#include "include/Trie.h"
using namespace std;

int main() {
    Trie t;
    string word;
    ifstream file("dictionary.txt");

    if (!file) {
        cout << "Could not open dictionary file." << endl;
        return 1;
    }

    // Load dictionary into Trie
    while (file >> word) {
        t.insert(word);
    }

    cout << "Enter a word to check (or 'exit' to quit): ";
    while (cin >> word && word != "exit") {
        if (t.search(word)) {
            cout << word << " is spelled correctly." << endl;
        } else {
            cout << word << " is misspelled." << endl;
        }
        cout << "Enter a word to check (or 'exit' to quit): ";
    }

    return 0;
}