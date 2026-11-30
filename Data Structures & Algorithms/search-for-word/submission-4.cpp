class Solution {
public:
    int WIDTH;
    int HEIGHT;

    set<pair<int, int>> visited;

    bool exist(vector<vector<char>>& board, string word) {
        WIDTH = board[0].size();
        HEIGHT = board.size();

        for(int row{}; row < HEIGHT; ++row) {
            for(int col{}; col < WIDTH; ++col) {
                if (dfs(board, col, row, word, 0)) {
                    return true;
                }
            }
        }
        return false;
    }


    bool dfs(vector<vector<char>> board, int x, int y, string word, int iterNum) {
        if (iterNum == word.size()) {
            return true;
        }

        if (x < 0 || x >= WIDTH || y < 0 || y >= HEIGHT || visited.count({x, y})) {
            return false;
        }

        if (word[iterNum] != board[y][x]) {
            return false;
        }

        visited.insert({x, y});

        bool res =  dfs(board, x + 1, y, word, iterNum + 1) || 
                    dfs(board, x, y + 1, word, iterNum + 1) ||
                    dfs(board, x - 1, y, word, iterNum + 1) || 
                    dfs(board, x, y - 1, word, iterNum + 1);
        
        visited.erase({x,y});

        return res;


    }
};
