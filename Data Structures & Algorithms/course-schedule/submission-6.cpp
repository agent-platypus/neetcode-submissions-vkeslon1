class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int>> adj(numCourses);

        for(const auto& prereq: prerequisites) {
            indegree[prereq[1]]++;
            adj[prereq[0]].push_back(prereq[1]);
        }

        queue<int> q;
        for(int i{}; i < numCourses; ++i) {
            if (!indegree[i]) {
                q.push(i);
            }
        }

        int finish{};
        while(!q.empty()) {
            int cur = q.front();
            q.pop();
            ++finish;
            for(int nei: adj[cur]) {
                indegree[nei]--;
                if (!indegree[nei]) {
                    q.push(nei);
                }
            }
        }

        return finish == numCourses;
    }
};
