class Solution {
public:
    int countSubstrings(string s) {
        
        
        int numSubstr{};
        int n = s.size();
        vector<vector<int>> substr_cache(n, vector<int>(n, 0));
        for(int startIdx{n - 1}; startIdx >= 0; --startIdx) {
            for(int endIdx{startIdx}; endIdx < n; ++endIdx) {
                
                if (s[startIdx] == s[endIdx] && (endIdx - startIdx <= 2 || substr_cache[startIdx + 1][endIdx - 1])) {
                    ++numSubstr;

                    substr_cache[startIdx][endIdx] = 1;
                }
            }
        }

        return numSubstr;
    }
};
