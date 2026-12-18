class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        unordered_map<int, int> cache;

        int minCoins = dfs(coins, amount, cache);

        return minCoins == numeric_limits<int>::max() ? -1 : minCoins;
    }

    int dfs(span<const int> coins, int currAmount, unordered_map<int, int>& cache) {
        if (currAmount == 0) {
            return 0;
        }

        if (cache.find(currAmount) != cache.end()) {
            return cache[currAmount];
        }

        int res = numeric_limits<int>::max();

        for(int currCoin: coins) {
            if (currAmount - currCoin >= 0) {
                int result = dfs(coins, currAmount - currCoin, cache);
                if (result != numeric_limits<int>::max()) {
                    res = min(res, 1 + result);
                }
            }
        }

        cache[currAmount] = res;
        return res;
    }
};
