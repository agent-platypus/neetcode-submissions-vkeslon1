class Solution {
public:

    int numRows;
    int numCol;

    int numIslands(vector<vector<char>>& grid) {
        
        int numIsland{};

        numRows = grid.size();
        numCol = grid[0].size(); 

        for(int row{}; row < numRows; ++row) {
            for(int col{}; col < numCol; ++col) {
                if (grid[row][col] == '1') {
                    dfs(grid, row, col);
                    ++numIsland;
                }
                
            }
        }

        return numIsland;
    }

    void dfs(vector<vector<char>>& grid, int row, int col) {
        if (row < 0 || row >= numRows || col < 0 || col >= numCol || grid[row][col] == '0' || grid[row][col] == 'X') {
            return;
        }

        grid[row][col] = 'X';

        dfs(grid, row + 1, col);
        dfs(grid, row, col + 1);
        dfs(grid, row - 1, col);
        dfs(grid, row, col - 1);
    }
};
