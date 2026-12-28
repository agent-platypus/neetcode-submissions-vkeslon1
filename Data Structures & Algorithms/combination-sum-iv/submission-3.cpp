class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        unordered_map<int, int> cache;
        cache[0] = 1;

        for(int currTarget{1}; currTarget <= target; ++currTarget) {
            int res{};
            for(int num: nums) {
                if (num > target) {
                    break;
                }
                
                if (currTarget - num >= 0) {
                    res += cache[currTarget - num];
                }
            }
            cache[currTarget] = res;
        }

        return cache[target];
    }
};