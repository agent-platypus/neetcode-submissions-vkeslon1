class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int numRows = grid.size();
        int numCols = grid.begin()->size();

        using coord = pair<int, int>;
        queue<coord> q;
        vector<coord> directions = { {1,0}, {-1,0}, {0,1}, {0, -1}};

        for(int i{}; i < numRows; ++i) {
            for(int j{}; j < numCols; ++j) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        while(!q.empty()) {
            int numNodesLevel = q.size();
            auto [currY, currX] = q.front();
            
            for(auto direction: directions) {
                int dy = currY + direction.first;
                int dx = currX + direction.second;

                if (dy < 0 || dx < 0 || dy >= numRows || dx >= numCols || grid[dy][dx] != INT_MAX) {
                    continue;
                }
                grid[dy][dx] = grid[currY][currX] + 1;
                q.push({dy, dx});
            }

            q.pop();
        }

    }
};
