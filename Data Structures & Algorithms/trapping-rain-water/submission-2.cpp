class Solution {
public:
    int trap(vector<int>& height) {

        
        int n = height.size();
        if (n < 3) return 0;

        int peak = max_element(height.begin(), height.end()) - height.begin();
        int totalWater = 0;
        int depth = 0;

        for (int i = 0; i < peak; ++i) {
            int slope = height[i + 1] - height[i];
            depth = max(0, depth - slope);
            totalWater += depth;
        }

        depth = 0;
        for (int i = n - 1; i > peak; --i) {
            int slope = height[i - 1] - height[i];  // Change when walking left
            depth = max(0, depth - slope);
            totalWater += depth;
        }

        return totalWater;

        
    }
};
