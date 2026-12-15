class Solution {
public:
    int rob(vector<int>& nums) {

        vector<int> cache(nums.size() + 1, -1);

        return max(dfs(nums, 0, cache), dfs(nums, 1, cache));
    }

    int dfs(span<const int> nums, int index, vector<int>& cache) {
        if (index >= nums.size()) {
            return 0;
        }

        if (cache[index] != -1) {
            return cache[index];
        }

        cache[index] = nums[index] + max(dfs(nums, index + 2, cache), dfs(nums, index + 3, cache));

        return cache[index];
    }
};

/* 

n houses
adjacent houses are left and right 

ith house neighbors are i - 1 and i + 1

cannot rob adjacent houses as the alarm will alert the adjacent house

maximize the amount of money 

initial = start at idx 0 and rob in intervals of 0 -> 2 -> 4, intervals of 2

start at 1 -> 3 -> 5 -> etc

but what if a house that is skipped has more money than 2 houses combined? 

for example

lets say houses are

1 1 3 8 4 2 -> we maximize the money by starting at idx 0 or 1, and skipping idx 2 to rob house 3 etc


the max interval distance would be 2 since it wouldnt make sense to skip 3
because 
for example lets say theres house 0 1 2 3 4 

if you skip 3, the traversal couldve robbed the middle house any way since the max robbing interval is at least 1 house 
in between 
start with backtracking
*/

