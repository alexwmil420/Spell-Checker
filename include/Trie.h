#ifndef TRIE_H
#define TRIE_H

#include <string>

struct TrieNode {
    TrieNode* children[26];
    bool isEndOfWord;

    TrieNode();   // constructor
};

class Trie {
private:
    TrieNode* root;

    bool deleteHelper(TrieNode* node, const std::string &word, int depth);
    bool nodeEmpty(TrieNode* node);

public:
    Trie();  
    void insert(const std::string &word);
    bool search(const std::string &word);
    void remove(const std::string &word);
};

#endif
