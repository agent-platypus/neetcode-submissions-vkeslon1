class TrieNode {
public:
    vector<TrieNode*> next;
    bool isWord;

    TrieNode(): next(26, nullptr), isWord{false} {}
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

    bool dfs(string_view word, int index, TrieNode* root) {
        TrieNode* cur = root;

        for(int curLetter{index}; curLetter < word.size(); ++curLetter) {
            int wordIdx = word[curLetter] - 'a';

            if (word[curLetter] == '.') {
                for(int j{}; j < 26; ++j) {
                    if (cur->next[j] != nullptr && dfs(word, curLetter + 1, cur->next[j])) {
                        return true;
                    }
                }
                return false;
            }
            else {
                if (cur->next[wordIdx] == nullptr) {
                    return false;
                }
                cur = cur->next[wordIdx];
            }
        }

        return cur->isWord;
    }
};
