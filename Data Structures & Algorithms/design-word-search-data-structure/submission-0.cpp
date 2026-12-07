class TrieNode {
public:
    TrieNode* next[26];
    bool isWord;

    TrieNode() {
        for(int i{}; i < 26; ++i) {
            next[i] = nullptr;
        }
        isWord = false;
    }
};

class WordDictionary {
    TrieNode* root;
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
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
        return dfs(word, 0, root);
    }

    bool dfs(string_view word, int idx, TrieNode* root) {
        TrieNode* cur = root;

        for(int i{idx}; i < word.size(); ++i) {
            char c = word[i];
            if (c == '.') {
                for(int j{}; j < 26; ++j) {
                    if ( cur->next[j] != nullptr && dfs(word, i + 1, cur->next[j]) ) {
                        return true;
                    }
                }
                return false; 
            }
            else {
                if (cur->next[c - 'a'] == nullptr) {
                    return false;
                }
                cur = cur->next[c - 'a'];
            }
        }

        return cur->isWord;
    }

};
