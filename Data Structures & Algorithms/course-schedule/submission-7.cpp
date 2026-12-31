class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int>> adj(numCourses);

        for(const auto& prereq: prerequisites) {
            ++indegree[prereq[1]];
            adj[prereq[0]].push_back(prereq[1]);
        }

        queue<int> q;
        for(int i{}; i < numCourses; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        int finish{};
        while(!q.empty()) {
            int curr = q.front();
            q.pop();
            ++finish;
            for(int neighbors: adj[curr]) {
                --indegree[neighbors];
                if (indegree[neighbors] == 0) {
                    q.push(neighbors);
                }
            }
        }

        return finish == numCourses;
    }
};
