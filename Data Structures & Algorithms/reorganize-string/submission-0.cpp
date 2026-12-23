class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char, int> freq;
        for(char c: s) {
            freq[c]++;
        }

        priority_queue<pair<int, char>> buildOutStr;

        for(auto& elem: freq) {
            buildOutStr.push({elem.second, elem.first});
        }

        string res;
        pair<int, char> MRU = {0, ' '};

        while(!buildOutStr.empty() || MRU.first > 0) {

            if (MRU.first > 0 && buildOutStr.empty()) {
                return "";
            }
            auto [charFreq, currChar] = buildOutStr.top();
            res += currChar;
            --charFreq;

            buildOutStr.pop();

            if (MRU.first > 0) {
                buildOutStr.push(MRU);
            }

            MRU = {charFreq, currChar};
        }

        return res;
    }
};

/* 
given input string s, want to output a string where any 2 adjacent characters are not the same

so for newStr[i] -> newStr[i + 1] != newStr[i] and newStr[i - 1] != newStr[i]

frequency of characters, why?

a 1 
x 1 
y 2


maxHeap 
after a char is used, we update the char, pop 

when building the output string, use the most frequent character first
the next iteration, that char is not moved to the back of the queue


*/