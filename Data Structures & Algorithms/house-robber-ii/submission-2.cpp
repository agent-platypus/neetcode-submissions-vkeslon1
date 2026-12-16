#include <print>

class Solution {
public:
    int rob(vector<int>& nums) {

        int n = nums.size();
        if (n == 1) {
            return nums[0];
        }
        if (n == 2) {
            return max(nums[1], nums[0]);
        }
        else if (n == 3) {
            return max( nums[1], max(nums[0], nums[2]) );
        }

        vector<int> cache(n, 0); 

        cache[0] = nums[0];
        cache[1] = nums[1];
        cache[2] = nums[2] + nums[0];

        vector<int> cache1(n, 0);

        cache1[0] = nums[1];
        cache1[1] = nums[2];
        cache1[2] = nums[3] + nums[1];

        for(int i{3}; i < n - 1; ++i) {
            
            cache[i] = nums[i] + max(cache[i - 2], cache[i - 3]);
            cache1[i] = nums[i + 1] + max(cache1[i - 2], cache1[i - 3]);

        }

        return max( max(cache[n - 2], cache[n - 3]), max(cache1[n - 2], cache1[n - 3]) );
    }
};

/*
house[0] and house[nums.size() - 1] are neighbors 

same as house robber I where adjacent houses cannot be robbed
so for some house[i], house[i + 1] cant be robbed

edge case 
nums.size() = 2 -> all houses are adjacent

*/
