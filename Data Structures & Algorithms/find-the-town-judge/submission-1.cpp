// trust[i] = person a, person b that person a trusts

// if town judge exists, lets say person 3, person 3 does not trust anyone
// but everyone trusts person 3

// a town exists if all of the edges converge onto 1 vertex, and the label of that vertex is the ith person that
// is the town judge

// if there is a cycle, then no town judge

// if all points converge to a single vertex, then that converged on vertex is the town judge 

class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> trustIO(n, 0);

        for(auto& vec: trust) {
            trustIO[vec[0] - 1]--;
            trustIO[vec[1] - 1]++;
        }

        for(int idx{}; idx < trustIO.size(); ++idx) {
            if (trustIO[idx] == ( n - 1 )) {
                return idx + 1;
            }
        }

        return -1;
    }
};