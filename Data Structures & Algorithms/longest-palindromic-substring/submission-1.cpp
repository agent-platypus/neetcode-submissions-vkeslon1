class Solution {
public:
    string longestPalindrome(string s) {

        int n = s.size();
        int resIdx{};
        int resLen{};

        vector<vector<int>> substr_grid(n, vector<int>(n, 0));

        // nxn grid row is start idx
        // col is end idx

        for(int startIdx{n - 1}; startIdx >= 0; --startIdx) {
            for(int endIdx{startIdx}; endIdx < n; ++endIdx) {
                
                if ( s[startIdx] == s[endIdx] && (endIdx - startIdx <= 2 || 
                substr_grid[startIdx + 1][endIdx - 1]) ) {

                    substr_grid[startIdx][endIdx] = 1;
                    
                    if (resLen < ( endIdx - startIdx + 1)) {
                        resIdx = startIdx;
                        resLen = (endIdx - startIdx + 1);
                    }
                }
            }
        }

        return s.substr(resIdx, resLen);
    }
};
