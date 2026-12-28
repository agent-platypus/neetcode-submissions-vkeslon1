class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        unordered_map<int, int> cache;

        cache[0] = 1;

        for(int currTarget{1}; currTarget <= target; ++currTarget) {
            cache[currTarget] = 0;
            for(int num: nums) {
                if (currTarget >= num) {
                    cache[currTarget] += cache[currTarget - num];
                }

            }

        }

        return cache[target];
    }
};