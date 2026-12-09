class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);
        for(char c: tasks) {
            ++freq[c - 'A'];
        }

        int maxFreq = *max_element(freq.begin(), freq.end());

        int maxFreqCnt{};
        for(int x: freq) {
            if (x == maxFreq) {
                ++maxFreqCnt;
            }
        }

        int time = (maxFreq - 1) * (n + 1) + maxFreqCnt;

        return max(time, static_cast<int>(tasks.size()));
    }
};
