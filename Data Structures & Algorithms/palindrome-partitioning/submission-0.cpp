#include <string_view>

class Solution {
public:
    vector<vector<string>> res;

    vector<vector<string>> partition(string s) {
        vector<string> curr;

        dfs(s, curr, 0);

        return res;
    }

    // each recursive call maintains some starting index for a substring to add to the split 
    // and the size of a substring 

    // base cases will be if the index is out of bounds 

    // since each potential substring will be checked if it is a palindrome and will return if not,
    // string splits that only contain valid palindromes will be explored

    void dfs(string s, vector<string>& curr, int index) {
        if (index >= s.size()) {
            res.push_back(curr);
            return;
        }

        for(int len{1}; len <= s.size(); ++len) {
            if (index + len - 1 >= s.size()) {
                continue; 
            }

            if ( !isPalindrome( string_view(s).substr(index, len) ) ) {
                continue;
            }
            curr.push_back(s.substr(index, len));
            dfs(s, curr, index + len);
            curr.pop_back();
        }

    }

    bool isPalindrome(string_view substr) {
        int left{};
        int right = substr.size() - 1;

        while(left < right) {
            if (substr[left] != substr[right]) {
                return false;
            }
            ++left;
            --right;
        }   

        return true;
    }
};
