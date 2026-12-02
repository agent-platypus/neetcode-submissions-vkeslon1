class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        int totalPerim = accumulate(matchsticks.begin(), matchsticks.end(), 0);

        if (totalPerim % 4) {
            return false;
        }

        int sideLen{ totalPerim / 4};

        sort(matchsticks.rbegin(), matchsticks.rend());

        vector<int> sides(4, 0);
        return dfs(matchsticks, sides, 0, sideLen);
    }

    bool dfs(span<const int> sticks, vector<int>& sides, int index, int sideLen) {
        if (index >= sticks.size()) {
            return true;
        }

        if (sticks[index] > sideLen) {
            return false;
        }

        for(int side{}; side < 4; ++side) {
            int currLen = sides[side] + sticks[index];

            if (currLen <= sideLen) {
                sides[side] += sticks[index];
                if (dfs(sticks, sides, index + 1, sideLen)) {
                    return true;
                } 
                sides[side] -= sticks[index];
            }

            if (sides[side] == 0) {
                return false;
            }
            
        }

        return false; 

    }

};