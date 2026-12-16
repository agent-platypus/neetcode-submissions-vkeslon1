class Solution {
public:
    
    int rob(vector<int>& nums) {

        if (nums.size() == 1) {
            return nums[0];
        }
        vector<vector<int>> cache(nums.size(), vector<int>(2, -1));

        return max(dfs(0, 1, nums, cache), dfs(1, 0, nums, cache));
    }

    int dfs(int index, int firstHouseInc, span<const int> nums, vector<vector<int>>& cache) {
        if (index >= nums.size() || (firstHouseInc == 1 && index == nums.size() - 1)) {
            // went past the last house or we are at the last house and the first house is included
            return 0;
        }

        if (cache[index][firstHouseInc] != -1) {
            return cache[index][firstHouseInc];
        }

        cache[index][firstHouseInc] = max(dfs(index + 1, firstHouseInc, nums, cache), nums[index] + dfs( index + 2, firstHouseInc | (index == 0 ? 1: 0), nums, cache));

        return cache[index][firstHouseInc];


    }
};
