class Solution {
public:
    vector<string> res;

    vector<string> generateParenthesis(int n) {
        string curr;
        dfs(n, curr, 0, 0);
        return res;
    }

    void dfs(int n, string& curr, int numOpen, int numClose) {
        if (numOpen == numClose && numOpen == n) {
            res.push_back(curr);
            return;
        }

        if (numOpen < n) {
            curr += '(';
            dfs(n, curr, numOpen + 1, numClose);
            curr.pop_back();
        }

        if (numClose < numOpen) {
            curr += ')';
            dfs(n, curr, numOpen, numClose + 1);
            curr.pop_back();
        }
    }
};
