#include <print>

class Solution {
public:

    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> cache(cost.size(), -1);

        return min(dfs(cost, cache, 0), dfs(cost, cache, 1));
    }

    int dfs(span<const int> cost, vector<int>& cache, int index) {
        if (index >= cost.size()) {
            return 0;
        }

        if (cache[index] != -1) {
            return cache[index];
        }
        
        cache[index] = cost[index] + min(dfs(cost, cache, index + 1), dfs(cost, cache, index + 2));

        return cache[index];

    }

    
};

/* 

cost[i] = cost of taking 1 or 2 steps from the ith floor

start at 0 or 1

given an input vector of costs of size n, we want to reach the nth floor with minimal cost

ideally -> pick the floors to step from that have the lowest cost that are spaced out by 2 

cost[i] can be from 0 to 100

backtrack 
start at [0], 
dfs(taking 1 step)
backtrack 
dfs(taking 2nd step)

or start at [1]
*/
