#include "../include/Trie.h"

// =========================
// Constructor: TrieNode
// =========================
TrieNode::TrieNode() {
    isEndOfWord = false;
    for (int i = 0; i < 26; i++)
        children[i] = nullptr;
}

// =========================
// Constructor: Trie
// =========================
Trie::Trie() {
    root = new TrieNode();
}

// =========================
// INSERT (recursive-like but simple)
// =========================
void Trie::insert(const std::string &word) {
    TrieNode* cur = root;

    for (char c : word) {
        int index = c - 'a';

        if (!cur->children[index]) {
            cur->children[index] = new TrieNode();
        }

        cur = cur->children[index];
    }

    cur->isEndOfWord = true;
}

// =========================
// SEARCH (exact style of BST search)
// =========================
bool Trie::search(const std::string &word) {
    TrieNode* cur = root;

    for (char c : word) {
        int index = c - 'a';
        if (!cur->children[index])
            return false;
        cur = cur->children[index];
    }

    return cur->isEndOfWord;
}

// =========================
// Helper: Check if node has no children
// =========================
bool Trie::nodeEmpty(TrieNode* node) {
    for (int i = 0; i < 26; i++)
        if (node->children[i] != nullptr)
            return false;
    return true;
}

// =========================
// DELETE (exact same pattern as BST recursive delete)
// =========================
bool Trie::deleteHelper(TrieNode* node, const std::string &word, int depth) {
    if (!node) return false;

    if (depth == word.size()) {
        if (!node->isEndOfWord) return false;

        node->isEndOfWord = false;
        return nodeEmpty(node);
    }

    int index = word[depth] - 'a';

    if (deleteHelper(node->children[index], word, depth + 1)) {
        delete node->children[index];
        node->children[index] = nullptr;

        return !node->isEndOfWord && nodeEmpty(node);
    }

    return false;
}

// Public remove()
void Trie::remove(const std::string &word) {
    deleteHelper(root, word, 0);
}
