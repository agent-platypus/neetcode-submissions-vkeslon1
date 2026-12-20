class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> numCoinForAmount(amount + 1, 0);

        if (amount == 0) {
            return 0;
        }

        for(int coinAmount{1}; coinAmount <= amount; ++coinAmount) {
            int numCoins = numeric_limits<int>::max();
            for(int coinType: coins) {

                int remainder = coinAmount - coinType;
                if (remainder == 0) { // coin denom is perfect
                    numCoins = 1;
                    break;
                }
                else if (remainder > 0) { // there is a remainder
                    if (numCoinForAmount[remainder] != numeric_limits<int>::max()) {
                        numCoins = min(numCoins, 1 + numCoinForAmount[remainder]);
                    }
                }

            }
            numCoinForAmount[coinAmount] = numCoins;
        }

        /* 
        the calculation for each subsum of coin should use the previous calculation
        curr subsum - curr coin denom = remainder 

        check if cache[remainder] is > 0 -> 

        cache[curr subsum] = 1 + cache[remainder] 
        */

        return numCoinForAmount[amount] == numeric_limits<int>::max() ? -1 : numCoinForAmount[amount];
    }
};
