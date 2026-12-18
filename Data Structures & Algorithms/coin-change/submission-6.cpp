class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        unordered_map<int, int> amount_for_nCoins;

        int minCoins = dfs(coins, amount, amount_for_nCoins);
        return minCoins == numeric_limits<int>::max() ? -1 : minCoins;
    }

    int dfs(span<const int> coins, int currAmount, unordered_map<int, int>& amount_for_nCoins) {
        if (currAmount == 0) {
            return 0;
        }
        if (amount_for_nCoins.find(currAmount) != amount_for_nCoins.end()) {
            return amount_for_nCoins[currAmount];
        }

        int res = numeric_limits<int>::max();
        for(int coin: coins) {
            if (currAmount - coin >= 0) {
                int result = dfs(coins, currAmount - coin, amount_for_nCoins);
                if (result != numeric_limits<int>::max()) {
                    res = min(res, 1 + result);
                }
            }
        }

        amount_for_nCoins[currAmount] = res;
        return res;
    }
};
