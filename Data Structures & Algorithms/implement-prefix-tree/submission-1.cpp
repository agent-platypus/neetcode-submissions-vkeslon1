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
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cur = root;
        for(char c: word) {
            if (cur->next[c - 'a'] == nullptr) {
                cur->next[c - 'a'] = new TrieNode();
            }
            cur = cur->next[c - 'a'];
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
