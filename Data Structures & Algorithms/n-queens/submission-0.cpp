class Solution {
public:
    

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;

        vector<string> currBoard(n, string(n, '.'));

        dfs(res, currBoard, 0);
        return res;
        
    }   

    void dfs(vector<vector<string>>& res, vector<string>& currBoard, int currRow) {
        if (currRow == currBoard.size()) {
            res.push_back(currBoard);
            return;
        }

        for(int currCol{}; currCol < currBoard.size(); ++currCol) {
            if (validSpot(currRow, currCol, currBoard)) {
                currBoard[currRow][currCol] = 'Q';
                dfs(res, currBoard, currRow + 1);
                currBoard[currRow][currCol] = '.';
            }
        }
    }

    bool validSpot(int currRow, int currCol, span<const string> currBoard) {
        for(int r = currRow - 1; r >= 0; --r) { // vertical above
            if (currBoard[r][currCol] == 'Q')
                return false;
        }

        for(int r = currRow - 1, c = currCol - 1; r >= 0 && c >= 0; --r, --c) {
            // diagonal above top left
            if (currBoard[r][c] == 'Q')
                return false;
        }

        for(int r = currRow - 1, c = currCol + 1; r < currBoard.size() && c < currBoard.size(); --r, ++c) {
            // diagonal top right
            if (currBoard[r][c] == 'Q') {
                return false;
            }
        }

        // dont need to check the below since we are placing queens from top to bottom

        return true;

    }
    // void generateLayout() {

    //     vector<string> layout;
    //     for(int curRow{}; curRow < n; ++curRow) {
    //         string rowStr;
    //         for(int curCol{}; curCol < n; ++curCol) {
    //             if (underAttack.contains({curRow, curCol})) {
    //                 rowStr.push_back('Q');
    //             }
    //             else {
    //                 rowStr.push_back('.');
    //             }
    //         }
    //         layout.push_back(rowStr);
    //     }
    //     res.push_back(layout);
    // }
    // void generateSquare(int curRow, int curCol, int n) {

    //     for(int row = curRow - 1; row >= 0; --row) {
    //         underAttack.insert({row, curCol}); //vertical above
    //         underAttack.insert({row, curCol + row}); //diagonal top right
    //         underAttack.insert({row, curCol - row}); //diagonal top left
    //     }

    //     for(int row = curRow + 1; row < n; ++row) {
    //         underAttack.insert({row, curCol});  // vertical below
    //         underAttack.insert({row, curCol + row}); // diagonal bottom right
    //         underAttack.insert({row, curCol - row}); // diagonal bottom left
    //     }

    // // horizontal
    //     for(int col{}; col < n; ++col) {
    //         underAttack.insert({curRow, col});
    //     }
        
    // }
};



/*

given n -> number of queens on the board and the dimensions of the board

return each unique layout of the board 

for n = 1, there is only 1 layout
for n = 2 and 3, there is no layout that works

for n = 4 and higher, there are more than 1 layout possible

for a given queen on square[row][col], the attacking vision is 
vertical = [0][col] -> [n - 1][col]
horizontal = [row][0] -> [row][n - 1]
diagonal = [row][col], 
    top right       [row + 1][col + 1], [row + 2][col + 2] ...
    top left        [row + 1][col - 1], [row + 2][col - 2] ...
    bottom right    [row - 1][col + 1], [row - 2][col - 2] ...
    bottom left     [row - 1][col - 1], [row - 2][col - 2] ...

all of the possible layouts given n queens and an nxn board is given by
number of slots = nxn
n! slots to place the n queens 

brute force 
create a layout, then check if the current layout is valid
but we know that certain layouts are not valid ahead time since we want layouts where queens are not attacking
each other
if a queen is placed on square [row A][col B], we know that any arrangement that has another queen on
either [row A][any col] or [any row][col B] is in valid 

when generating a layout, we can place a queen in the first row or col and then maintain a 
set of squares that is under attack

so lets say n = 4, 4 queens and 4x4 grid from [0][0] -> [3][3]
for a queen placed on [0][0], the set will contain 
[0][0], [0][1], [0][2], [0][3] horizontal
[1][0], [2][0], [3][0] vertical
[1][1], [2][2], [3][3] diagonal 

*/
