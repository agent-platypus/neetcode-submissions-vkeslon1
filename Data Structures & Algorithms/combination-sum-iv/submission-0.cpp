class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        
        unordered_map<int, int> cache;
        cache[0] = 1;
        sort(nums.begin(), nums.end());
        return dfs(nums, target, cache);
    }

    int dfs(span<const int> nums, int target, unordered_map<int, int>& cache) {
        if (cache.count(target)) {
            return cache[target];
        }

        int res{};
        for(int num: nums) {
            if (target < num) {
                break;
            }

            res += dfs(nums, target - num, cache);

        }

        cache[target] = res;
        return res;

    }
};