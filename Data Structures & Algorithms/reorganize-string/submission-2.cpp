class Solution {
public:
    string reorganizeString(string s) {
        vector<int> freq(26, 0);

        for(char c: s) {
            ++freq[c - 'a'];
        }

        using char_freq = pair<int, char>;
        priority_queue< char_freq > maxHeap;

        for(int currChar{}; currChar < 26; ++currChar) {
            if (freq[currChar] > 0)
                maxHeap.push({freq[currChar], static_cast<char>(currChar + 'a')});
        }

        char_freq MRU = {0, ' '};
        string res;

        while(!maxHeap.empty() || MRU.first > 0) {
            if (MRU.first > 0 && maxHeap.empty()) {
                return "";
            }

            auto [charFreq, currChar] = maxHeap.top();
            maxHeap.pop();
            res += currChar;
            --charFreq;

            if (MRU.first > 0) {
                maxHeap.push({MRU});
            }

            MRU = {charFreq, currChar};
        }

        return res;
    }
};