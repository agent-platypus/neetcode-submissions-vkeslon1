class Solution {
public:
    int totalNQueens(int n) {
        vector<string> currBoard(n, string(n, '.'));
        int numBoards{};
        dfs(0, currBoard, numBoards);

        return numBoards;
    }

    void dfs(int currRow, vector<string>& currBoard, int& numBoards) {
        if (currRow == currBoard.size()) {
            ++numBoards;
            return;
        }

        for(int c{}; c < currBoard.size(); ++c) {
            if (isValid(currRow, c, currBoard)) {
                currBoard[currRow][c] = 'Q';
                dfs(currRow + 1, currBoard, numBoards);
                currBoard[currRow][c] = '.';
            }
        }
    }

    bool isValid(int currRow, int currCol, span<const string> currBoard) {
        
        for(int r = currRow - 1; r >= 0; --r) {
            if (currBoard[r][currCol] == 'Q') {
                return false;
            }
        }
        for(int r = currRow - 1, c = currCol - 1; c >= 0 && r >= 0; --r, --c) {
            if (currBoard[r][c] == 'Q') {
                return false;
            }
        } 
        for(int r = currRow - 1, c = currCol + 1; c < currBoard.size() && r >= 0; ++c, --r) {
            if (currBoard[r][c] == 'Q') {
                return false;
            }
        }

        return true;
    }
};