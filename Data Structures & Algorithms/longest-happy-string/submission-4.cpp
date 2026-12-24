#include <print> 
class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        vector<int> freq = {a, b, c};

        string res; 

        res.reserve(a + b + c);

        using char_freq = pair<int, char>;

        priority_queue<char_freq> maxHeap;

        for(int i{}; i < 3; ++i) {
            if (freq[i] > 0)
                maxHeap.push({freq[i], static_cast<char>(i + 'a')});
        }

        char_freq hold = {0, ' '};
        int currSize{};
        while(!maxHeap.empty()) {
            
            if (hold.first > 0 && maxHeap.empty()) {
                return res;
            }

            auto [charFreq, currChar] = maxHeap.top();
            maxHeap.pop();

            if (currSize > 1 && res[currSize - 1] == currChar && res[currSize - 2] == currChar) {
                hold = {charFreq, currChar};
                continue;
            }

            res += currChar;
            --charFreq;
            ++currSize;
            if (charFreq > 0) {
                maxHeap.push({charFreq, currChar});
            }   
            if (hold.first > 0) {
                maxHeap.push({hold.first, hold.second});
                hold = {0, ' '};
            }
        }

        return res;

    }
};

/*
only contains letters a b and c

no aaa, bbb, ccc substrings

'a' max occurences -> _a
'b' max occurences -> _b
'c' max occurences -> _c

want longest possible happy string

aab, aac is ok, aaa is not 

for a given letter, only 1 adjacent letter can be the same, 
str[i] == str[i + 1] && str[i] != str[i - 1]

*/