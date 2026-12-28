class Solution {
public:
    int numSquares(int n) {
        vector<int> cache(n + 1, n);
        cache[0] = 0;

        for(int currTarget{1}; currTarget <= n; ++currTarget) {

            for(int i{1}; i*i <= currTarget; ++i) {
                cache[currTarget] = min(cache[currTarget], 1 + cache[currTarget - i*i]);
            }
            
        }

        return cache[n];
    }
};