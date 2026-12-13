class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        using coord = pair<int, int>;
        
        int numRows = grid.size();
        int numCols = grid.begin()->size();

        vector<coord> directions = { {1,0}, {-1,0}, {0, 1}, {0, -1} };


        for(int row{}; row < numRows; ++row) {
            for(int col{}; col < numCols; ++col) {
                if ( grid[row][col] == 0) {
                    queue<coord> q;
                    vector<int> visited(numRows * numCols);
                    q.push({row, col});
                    visited[row * numCols + col] = -1;

                    int currDist{1};
                    while(!q.empty()) {
                        int numNodesLevel = q.size();
                        for(int nodeCnt{}; nodeCnt < numNodesLevel; ++nodeCnt) {
                            auto [currY, currX] = q.front();

                            for(auto direction: directions) {
                                int dx = currX + direction.first;
                                int dy = currY + direction.second;

                                if (dx < 0 || dx >= numCols || dy < 0 || dy >= numRows) {
                                    continue;
                                }

                                if (grid[dy][dx] < 0 || grid[dy][dx] == 0 || visited[dy * numCols + dx] == -1)  {
                                    continue;
                                }

                                grid[dy][dx] = min(grid[dy][dx], currDist);
                                q.push({dy, dx});

                                visited[dy * numCols + dx] = -1;
                            }
                            q.pop();
                        }   
                        ++currDist;
                        
                    }
                    
                }
            }
        }
    }

};

/* 

1. search for treasure boxes
2. BFS from the treasure box
maintain a visited map to avoid going in a circle

3. for each land piece, we set the landpiece = min(bfs iteration number, current value)

4. repeat for all treasure pieces



*/
