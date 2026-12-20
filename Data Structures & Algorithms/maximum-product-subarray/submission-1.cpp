class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = nums[0];

        int curMax{1};
        int curMin{1};

        for(int x: nums) {
            int tmp = curMax * x;
            curMax = max(max(x * curMax, x * curMin), x);
            curMin = min(min(tmp, x * curMin), x);
            res = max(res, curMax);
        }

        return res;
    }
};
