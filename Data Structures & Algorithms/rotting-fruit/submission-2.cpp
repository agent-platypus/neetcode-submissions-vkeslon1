class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        

        int numRows = grid.size();
        int numCols = grid[0].size();

        int numFresh{};
        using coord = pair<int, int>;

        queue<coord> q;

        for(int row{}; row < numRows; ++row) {
            for(int col{}; col < numCols; ++col) {
                if (grid[row][col] == 1) {
                    ++numFresh;
                }
                if (grid[row][col] == 2) {
                    q.push({row, col});
                }
            }
        }

        if (numFresh == 0) {
            return 0;
        }
        
        if (q.empty()) {
            return -1;
        }

        

        vector<coord> directions = { {1,0} , {-1, 0}, {0, 1}, {0, -1}};
        int numMinutes{};

        while(!q.empty()) {
            int numNodes = q.size();
            for(int i{}; i < numNodes; ++i) {
                auto [currY, currX] = q.front();

                for(auto direction: directions) {
                    int dy = currY + direction.first;
                    int dx = currX + direction.second;

                    if (dy < 0 || dx < 0 || dy >= numRows || dx >= numCols) {
                        continue;
                    }
                    if (grid[dy][dx] != 1) {
                        continue;
                    }
                    --numFresh;
                    grid[dy][dx] = 2;
                    q.push({dy, dx});
                }
                q.pop();
            }
            ++numMinutes;
        }

        if (numFresh != 0) {
            return -1;
        }

        return numMinutes - 1;
    }
};

/* 

empty, fresh fruit, and rotten fruit cells

rotten fruit spread their rotten in up down left right on each 'tick'

want to determine the smallest amount of iterations to infect all fresh fruit

if a grid state where all fruits cannot be infected then ret -1

a rotten fruit spreads vertically and horizontally each minute -> BFS to propagate the rot

1 pass over the grid, pushing the coordinates of the original rotting fruits 

BFS starting from the original rotting fruits pushed to the queue

to keep track of the state of the grid in terms of all fruits rotten or all fruits cannot be rotted
on the first pass when the og rotting fruits are searched for, we will also keep track of the number of 
fresh fruit and when we BFS, we will decrement the fresh fruit counter 

the number of minutes for the rot to spread = number of total levels of the BFS traversal

*/