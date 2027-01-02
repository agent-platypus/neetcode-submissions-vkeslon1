class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int>> adj(numCourses);

        for(const auto& prereq: prerequisites) {
            ++indegree[prereq[1]];
            adj[prereq[0]].push_back(prereq[1]);
        }

        queue<int> q;
        vector<int> res(numCourses);
        for(int i{}; i < numCourses; ++i) {
            if (!indegree[i]) {
                q.push(i);
            }
        }

        int finish{};
        while(!q.empty()) {
            int curr = q.front();
            
            res[numCourses - finish - 1] = curr;


            q.pop();
            ++finish;
            for(int neigh: adj[curr]) {
                --indegree[neigh];
                if (!indegree[neigh]) {
                    q.push(neigh);
                }
            }
        }

        if (finish == numCourses) {
            return res;
        }

        return {};
    }
};
