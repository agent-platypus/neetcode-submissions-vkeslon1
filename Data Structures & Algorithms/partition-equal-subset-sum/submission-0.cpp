class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = accumulate(nums.begin(), nums.end(), 0);

        if (totalSum % 2) 
            return false;
        
        
        int target = totalSum >> 1;
        vector<vector<int>> cache(n + 1, vector<int>( target + 1, -1));

        return dfs(nums, 0, target, cache);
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

/* 
partition array into 2 subsets such that the subset sums are equal to each other

if the total sum is odd, return false 

each subset = total sum / 2

elements that are partitioned are not contiguous

total sum of all elements

iterate through the array and subtract elements from total sum and compare the sum of the elements that were subtracted 
to the new relative total sum so

just need to find 1 subset that adds up to total sum / 2 -> remaining elements sum to total sum / 2

iterate through the array, 
each iteration i computes its own subset starting with nums[i] 
how to choose an element to include? 

target = total sum / 2

for (i ) 
curr target = target - nums[i]
can search for elements that = curr target but this isnt 2sum



*/