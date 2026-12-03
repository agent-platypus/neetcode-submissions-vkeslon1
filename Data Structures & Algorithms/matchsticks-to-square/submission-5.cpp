class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        int totalPerim = accumulate(matchsticks.begin(), matchsticks.end(), 0);

        if (totalPerim % 4) {
            return false;
        }

        int sideLen = totalPerim >> 2;

        sort(matchsticks.rbegin(), matchsticks.rend());
        vector<int> side(4, 0);

        return dfs(matchsticks, 0, side, sideLen);
    }

    bool dfs(span<const int> matchsticks, int index, vector<int>& side, int sideLen) {
        if (index >= matchsticks.size()) {
            return true;
        }

        if (matchsticks[index] > sideLen) {
            return false;
        }

        for(int i{}; i < 4; ++i) {
            int currSide = side[i] + matchsticks[index];

            if (currSide <= sideLen) {
                side[i] += matchsticks[index];
                if (dfs(matchsticks, index + 1, side, sideLen)) {
                    return true;
                }
                side[i] -= matchsticks[index];
            }

            if (side[i] == 0) {
                return false;
            }
        }

        return false;
    }
};