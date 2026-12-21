class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> res;
        int n = nums.size();

        for(int i{}; i < n; ++i) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }
            int k{n - 1};
            int j{i + 1};
            while(j < k) {
                int currSum = nums[i] + nums[j] + nums[k]; 
                if (currSum == 0) {
                    res.push_back({nums[i], nums[j], nums[k]});
                    // move one of the pointers to avoid duplicates
                    ++j;
                    --k;
                    while(j < k && nums[j] == nums[j - 1]) {
                        ++j;
                    }
                }

                else if (currSum > 0) {
                    --k;
                    continue;
                }

                else if (currSum < 0) {
                    ++j;
                    continue;
                }
            }
        }

        return res; 
    }
};
