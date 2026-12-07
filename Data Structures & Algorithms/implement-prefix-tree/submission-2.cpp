struct TrieNode {
    TrieNode* next[26];
    bool isWord;

    TrieNode() {
        for(int i{}; i < 26; ++i) {
            next[i] = nullptr;
        }
        isWord = false;
    }
};

class PrefixTree {
private: 
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cur = root;
        for(char c: word) {
            int i = c - 'a';
            if (cur->next[i] == nullptr) {
                cur->next[i] = new TrieNode();
            }
            cur = cur->next[i];
        }
        cur->isWord = true;
    }
    
    bool search(string word) {
        TrieNode* cur = root;
        for(char c: word) {
            int i = c - 'a';
            if (cur->next[i] == nullptr) {
                return false;
            }
            cur = cur->next[i];
        }

        return cur->isWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* cur = root;
        for(char c: prefix) {
            int i = c - 'a';
            if (cur->next[i] == nullptr) {
                return false;
            }
            cur = cur->next[i];
        }
        return true;
    }
};
