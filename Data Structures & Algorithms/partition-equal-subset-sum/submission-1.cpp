class Solution {
public:
    bool canPartition(vector<int>& nums) {


        int n = nums.size();
        int totalSum = accumulate(nums.begin(), nums.end(), 0);

        if (totalSum % 2) {
            return false;
        }
        vector<vector<int>> cache(nums.size(), vector<int>((totalSum / 2) + 1, -1));

        return dfs(nums, 0, totalSum / 2, cache);
    }

    bool dfs(span<const int> nums, int index, int target, vector<vector<int>>& cache) {
        if (index == nums.size()) {
            return target == 0;
        }

        if (target < 0) {
            return false;
        }

        if (cache[index][target] != -1) {
            return cache[index][target];
        }

        cache[index][target] = dfs(nums, index + 1, target, cache) || dfs(nums, index + 1, target - nums[index], cache);

        return cache[index][target];
    }
};
