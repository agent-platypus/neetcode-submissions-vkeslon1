class Solution {
public:
    vector<pair<int, int>> adjacencyMatrix = { {1, 0}, {-1, 0}, {0, 1}, {0, -1} };
    int islandPerimeter(vector<vector<int>>& grid) {
        
        int perim{};

        for(int row{}; row < grid.size(); ++row) {
            for(int col{}; col < grid[0].size(); ++col) {
                if (grid[row][col]) {
                    dfs(grid, row, col, perim);
                }
            }
        }

        return perim;
    }

    void dfs(vector<vector<int>>& grid, int row, int col, int& perim) {
        if (row < 0 || row >= grid.size() || col < 0 || col >= grid[0].size() || !grid[row][col] || grid[row][col] == -1) {
            return;
        }

        // determine how many adjacent blocks 
        // contribution to the perimeter for a block is (4 - num adjacent blocks) 
        grid[row][col] = -1;

        int blockContribution{4};
        for(auto c: adjacencyMatrix) {
            int dx = col + c.first;
            int dy = row + c.second;

            if (dx < 0 || dx >= grid[0].size() || dy < 0 || dy >= grid.size()) {
                continue;
            }
            if (grid[dy][dx] == 1 || grid[dy][dx] == -1) {
                --blockContribution;
            }
        }
        perim += blockContribution;

        dfs(grid, row + 1, col, perim);
        dfs(grid, row, col + 1, perim);
        dfs(grid, row - 1, col, perim);
        dfs(grid, row, col - 1, perim);
    }


};