class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // maximize profitable trades -> can be multiple trades 

        // want to avoid negative trades 

        // subproblem -> how to maximize profit for a given stock price on nth day
        // can only consider sell prices for days greater or equal to n 

        // so if the stock price for a given day is very high and no other day's stock price
        // is higher then we opt to forego that day (buy and sell on same day) 

        int currDay{};
        int maxProfit{};

        int buyDay{};
        // 
        while(currDay < prices.size()) {
            int currProfit = prices[currDay] - prices[buyDay];

            if (currProfit > 0) {
                maxProfit += currProfit; 
                buyDay = currDay;
            }

            if (currProfit < 0) {
                buyDay = currDay;
            }
            ++currDay;
        }

        return maxProfit;
    }
};