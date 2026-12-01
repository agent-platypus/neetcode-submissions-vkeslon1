#include <print> 

class Solution {
public:
    vector<string> res;

    vector<string> letterCombinations(string digits) {
        // each number in digits represents 3  or 4 possibilities ()

        if (digits.empty()) {
            return {};
        }
        
        string currComb;
        unordered_map<char, string> digitLetter = {
            {'2', "abc"}, {'3', "def"}, {'4', "ghi"}, 
            {'5', "jkl"}, {'6', "mno"}, {'7', "pqrs"},
            {'8', "tuv"}, {'9', "wxyz"}  
        };

        dfs(digits, currComb, 0, digitLetter);

        return res;
    }

    void dfs(string_view digits, string& curr, int index, unordered_map<char, string>& digitLetter) {
        if (index >= digits.size()) {
            res.push_back(curr);
            return;
        }

        char currChar = digits[index];
        
        for(int numLetter{}; numLetter < digitLetter[currChar].size(); ++numLetter) {
            curr += digitLetter[currChar][numLetter];
            
            dfs(digits, curr, index + 1, digitLetter);
            curr.pop_back();
        }
    }
};
