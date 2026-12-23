class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> cache(n, 1);

        for(int startIdx{n - 1}; startIdx >= 0; --startIdx) {

            int maxLen{cache[startIdx]};
            for(int currIdx{startIdx + 1}; currIdx < n; ++currIdx) {
                
                if (nums[currIdx] > nums[startIdx]) {
                    maxLen = max(maxLen, 1 + cache[currIdx]);
                }

            }
            cache[startIdx] = maxLen;
        }

        return *max_element(cache.begin(), cache.end());
    }
};
