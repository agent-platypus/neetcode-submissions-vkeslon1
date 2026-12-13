class Solution {
public:

    int numRow;
    int numCol;

    vector<pair<int, int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea{};

        numRow = grid.size();
        numCol = grid.begin()->size();
        for(int row{}; row < numRow; ++row) {
            for(int col{}; col < numCol; ++col) {
                if (grid[row][col] == 1) {
                    int currArea{};
                    dfs(grid, row, col, currArea);
                    maxArea = max(maxArea, currArea);
                }
            }
        }

        return maxArea;
    }

    void dfs(vector<vector<int>>& grid, int row, int col, int& currArea) {
        if (row < 0 || row >= numRow || col < 0 || col >= numCol || grid[row][col] == 0 || grid[row][col] == -1) {
            return;
        }

        ++currArea;
        grid[row][col] = -1;
        
        dfs(grid, row + 1, col, currArea);
        dfs(grid, row, col + 1, currArea);
        dfs(grid, row - 1, col, currArea);
        dfs(grid, row, col - 1, currArea);
    }
};
