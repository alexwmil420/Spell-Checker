#ifndef TRIE_H
#define TRIE_H

#include <string>
using namespace std;

class TrieNode {
public:
    TrieNode* children[26];
    bool isEndOfWord;

    TrieNode();
};

class Trie {
private:
    TrieNode* root;

    bool deleteHelper(TrieNode* node, const string &word, int depth);
    bool isEmpty(TrieNode* node);

public:
    Trie();
    void insert(const string &word);
    bool search(const string &word);
    void remove(const string &word);
};

#endif