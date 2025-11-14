#include "Trie.h"

// === TrieNode Constructor ===
TrieNode::TrieNode() {
    isEndOfWord = false;
    for (int i = 0; i < 26; i++)
        children[i] = nullptr;
}

// === Trie Constructor ===
Trie::Trie() {
    root = new TrieNode();
}

// === INSERT FUNCTION ===
void Trie::insert(const string &word) {
    TrieNode* temp = root;

    for (char c : word) {
        int index = c - 'a';
        if (!temp->children[index])
            temp->children[index] = new TrieNode();
        temp = temp->children[index];
    }

    temp->isEndOfWord = true;
}

// === SEARCH FUNCTION ===
bool Trie::search(const string &word) {
    TrieNode* temp = root;

    for (char c : word) {
        int index = c - 'a';
        if (!temp->children[index])
            return false;
        temp = temp->children[index];
    }

    return temp->isEndOfWord;
}

// === DELETE HELPER ===
bool Trie::deleteHelper(TrieNode* node, const string &word, int depth) {
    if (!node) return false;

    if (depth == word.size()) {
        if (!node->isEndOfWord) return false;
        node->isEndOfWord = false;
        return isEmpty(node);
    }

    int index = word[depth] - 'a';

    if (deleteHelper(node->children[index], word, depth + 1)) {
        delete node->children[index];
        node->children[index] = nullptr;

        return !node->isEndOfWord && isEmpty(node);
    }

    return false;
}

// === NODE EMPTY CHECK ===
bool Trie::isEmpty(TrieNode* node) {
    for (int i = 0; i < 26; i++)
        if (node->children[i] != nullptr)
            return false;
    return true;
}

// === REMOVE FUNCTION ===
void Trie::remove(const string &word) {
    deleteHelper(root, word, 0);
}