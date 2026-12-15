class Solution {
public:
    void solve(vector<vector<char>>& board) {
        
        int numRows = board.size();
        int numCols = board[0].size();

        using coord = pair<int, int>;

        queue<coord> q;

        for(int row{}; row < numRows; ++row) {
            int col{};
            while(col < numCols) {
                if (board[row][col] == 'O') {
                    board[row][col] = 'V';
                    q.push({row, col});
                }
                if (row == 0 || row == numRows - 1) {
                    ++col;
                }
                else {
                    col += numCols - 1;
                }
            }
        }

        vector<coord> directions = { {1,0}, {-1,0}, {0, 1}, {0, -1}};

        while(!q.empty()) {
            auto [currY, currX] = q.front();

            for(auto direction: directions) {
                int dx = currX + direction.first;
                int dy = currY + direction.second;

                if (dx < 0 || dx >= numCols || dy < 0 || dy >= numRows || board[dy][dx] == 'V' || board[dy][dx] == 'X') {
                    continue;
                }

                board[dy][dx] = 'V';
                q.push({dy, dx});
            }
            q.pop();
        }

        for(int row{}; row < numRows; ++row) {
            for(int col{}; col < numCols; ++col) {
                if (board[row][col] == 'V') {
                    board[row][col] = 'O';
                }

                else if (board[row][col] == 'O') {
                    board[row][col] = 'X';
                }
            }
        }

    }
};

/* 
modifying the input grid in place

if any island has pieces connected to the edge of the board, then that island is considered NOT enclosed

else we want to change the island that IS enclosed to 'X's

start with edge pieces since that is the main condition on whether an island is enclosed or not

multisource BFS -> push the edge 'O' pieces to the queue 

perimeter for loop iteration

during the BFS, we propagate outwards from edge pieces and we mark visited pieces as 'V' 

after marking non-enclosed island pieces as 'V', we do a second pass over the grid
converting 'O' blocks -> 'X' 
converting 'V' -> 'O'

*/
