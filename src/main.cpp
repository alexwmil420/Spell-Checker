#include <iostream>
#include <fstream>
#include <algorithm>
#include "../include/Trie.h"

using namespace std;

int main() {
    Trie trie;
    ifstream file("dictionary.txt");
    string word;

    if (!file.is_open()) {
        cout << "Error: Could not open dictionary.txt"<<endl;
        return 1;
    }

    // Load dictionary words from file
    while (file >> word) {
        transform(word.begin(), word.end(), word.begin(), ::tolower);
        trie.insert(word);
    }

    file.close();

    // Spell checker
    cout << "Enter a word: ";
    cin >> word;

    // Make lowercase
    transform(word.begin(), word.end(), word.begin(), ::tolower);

    if (trie.search(word))
        cout << "Correct spelling."<<endl;
    else
        cout << "Incorrect spelling."<<endl;

    return 0;
}
