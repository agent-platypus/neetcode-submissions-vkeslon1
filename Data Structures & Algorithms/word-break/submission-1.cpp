#include <print>

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        
        int n = s.size();
        vector<int> cache(n + 1, 0);
        cache[0] = 1;
        string currString;

        int idx;

        for(int idx{}; idx < n; ++idx) {
            if (!cache[idx]) {
                continue;
            }

            string currString;

            for(int rBound{idx}; rBound < n; ++rBound) {
                currString += s[rBound];

                if (dict.contains(currString)) {
                    cache[rBound + 1] = 1;
                }
            }
        }


        return cache[n];
    }
};

/*

words in dictionary can be reused
want to avoid overlap of characters between 2 different words in dict 


iterate through string s, and form a window, checking if the cur [s[left] -> s[right]] exists in dict
but then lets say a word does exist for the current window but then the inclusion of that specific word 
does not result in the whole string s being occupied in combination with the other words in dict

top down approach -> start with the whole string s and 

bottom up approach
dp cache -> the index represents up to which index in the string s is there valid overlap 

test case 3

some currString 
currString += s[0]
dp[0] = (dict.find(currString) != dict.end() ) -> false
if true, reset currString

c, ca, cat
i = 2
currString  = cat
dp[2] = (does "cat" exist in dict?) -> true
dp[2] = true  and we reset the currString

we find the first string that exists in dict from i = 0 -> some i = n

for later strings, we reuse the dp result by
first 
if currString exists in dict
use the length of the currString
bool currStringExists;
dp[curr i] = currStringExists && dp[curr i - currString.len];
and then reset the string 


*/