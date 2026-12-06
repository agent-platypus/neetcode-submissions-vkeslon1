class Solution {
public:

    int climbStairs(int n ) {
        if (n <= 2) {
            return n;
        }

        vector<int> dp(n + 1);
        dp[1] = 1;
        dp[2] = 2;

        for(int i{3}; i <= n; ++i) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];

    }
    // int climbStairs(int n) {
    //     cache.resize(n, -1);

    //     return dfs(n, 0);
    // }

    // // how many permutations of 1s and 2s can be made that sum to n

    // int dfs(int n, int totalSteps) {

    //     if (totalSteps >= n) {
    //         return totalSteps == n;
    //     }

    //     if (cache[totalSteps] != -1) {
    //         return cache[totalSteps];
    //     }

    //     return cache[totalSteps] = dfs(n, totalSteps + 1) + dfs(n, totalSteps + 2);

    // }
};
