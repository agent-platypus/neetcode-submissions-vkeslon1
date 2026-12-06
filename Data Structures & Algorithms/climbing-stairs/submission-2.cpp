class Solution {
public:

    vector<int> cache;
    int climbStairs(int n) {
        cache.resize(n, -1);

        return dfs(n, 0);
    }

    // how many permutations of 1s and 2s can be made that sum to n

    int dfs(int n, int totalSteps) {

        if (totalSteps == n) {
            return 1;
        }
        if (totalSteps > n) {
            return 0;
        }

        if (cache[totalSteps] != -1) {
            return cache[totalSteps];
        }

        return cache[totalSteps] = dfs(n, totalSteps + 1) + dfs(n, totalSteps + 2);

    }
};
