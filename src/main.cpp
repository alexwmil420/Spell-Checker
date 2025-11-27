#include <iostream>
#include <fstream>
#include <algorithm>
#include "../include/Trie.h"

int main() {
    Trie trie;
    std::ifstream file("dictionary.txt");
    std::string word;

    if (!file.is_open()) {
        std::cout << "Error: Could not open dictionary.txt\n";
        return 1;
    }

    // Load dictionary words from file
    while (file >> word) {
        std::transform(word.begin(), word.end(), word.begin(), ::tolower);
        trie.insert(word);
    }

    file.close();

    // Spell checker
    std::cout << "Enter a word: ";
    std::cin >> word;

    // Make lowercase
    std::transform(word.begin(), word.end(), word.begin(), ::tolower);

    if (trie.search(word))
        std::cout << "Correct spelling.\n";
    else
        std::cout << "Incorrect spelling.\n";

    return 0;
}
