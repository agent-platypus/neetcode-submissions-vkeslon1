class Solution {
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        // 1. check if the input array can even be partitioned into subsets where the sum of each subset
        // is a whole number with sumNum % k != 0

        // 2. after checking whether the input array is even valid, then we create k buckets to store
        // the elements from nums for each subset
        // 
        // 3. each nums[i] can only be used once in any given bucket
        // 4. sort the array in descending order
        //    to stop the backtracking early in case of an invalid element 
        // 5. within the dfs, we need to check if the nums[curr idx] can fit in any bucket
        // within the constraint of sumNum / k, if not then we return false
        // if all elements can be partitioned without any return false's then the input array is 
        // partitionable to k equal sum subsets

        int sumNum = accumulate(nums.begin(), nums.end(), 0);

        if (sumNum % k || nums.size() < k) {
            return false;
        }

        sort(nums.rbegin(), nums.rend());
        
        int maxSum = sumNum / k;

        vector<int> subsets(k, 0);

        return dfs(nums, subsets, 0, maxSum);
    }

    bool dfs(span<const int> nums, vector<int>& subsets, int index, int maxSum) {
        if (index >= nums.size()) {
            cout << "last index reached\n";
            return true;
        }

        if (nums[index] > maxSum) {
            return false;
        }

        for(int i{}; i < subsets.size(); ++i) {
            int currSum = subsets[i] + nums[index];

            if (currSum <= maxSum) {
                subsets[i] += nums[index];
                if (dfs(nums, subsets, index + 1, maxSum)) {
                    return true;
                }
                subsets[i] -= nums[index];
            }

            if (subsets[i] == 0) {
                return false;
            }
        }

        return false;
    }
};