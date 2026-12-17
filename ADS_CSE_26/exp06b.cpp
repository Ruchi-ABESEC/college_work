#include <iostream>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode* child[26];
    bool endOfWord;

    TrieNode() {
        endOfWord = false;

        for (int i = 0; i < 26; i++)
            child[i] = NULL;
    }
};

class Trie {
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->child[index] == NULL)
                current->child[index] = new TrieNode();

            current = current->child[index];
        }

        current->endOfWord = true;
    }

    bool search(string word) {
        TrieNode* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->child[index] == NULL)
                return false;

            current = current->child[index];
        }

        return current->endOfWord;
    }

    bool prefixSearch(string prefix) {
        TrieNode* current = root;

        for (char ch : prefix) {
            int index = ch - 'a';

            if (current->child[index] == NULL)
                return false;

            current = current->child[index];
        }

        return true;
    }
};

int main() {
    Trie t;

    t.insert("apple");
    t.insert("app");
    t.insert("bat");
    t.insert("ball");

    cout << "Search apple: ";

    if (t.search("apple"))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    cout << "Search cat: ";

    if (t.search("cat"))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    cout << "Prefix app: ";

    if (t.prefixSearch("app"))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    cout << "Prefix ca: ";

    if (t.prefixSearch("ca"))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    return 0;
}