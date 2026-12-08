class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        auto distance = [](int x, int y) {
            return (x*x) + (y*y);
        };

        priority_queue<pair<int, int> > maxHeap;
        for(int i{}; i < points.size(); ++i) {   

            int currDist = distance(points[i][0], points[i][1]);

            if (maxHeap.size() < k) {
                maxHeap.push({currDist, i});
            }
            else { // size >= k
                if (currDist >= maxHeap.top().first) {
                    continue;
                }
                else {
                    maxHeap.push({currDist, i});
                    maxHeap.pop();
                }
            }
        }

        vector<vector<int>> res;
        while(!maxHeap.empty()) {

            int currIdx = maxHeap.top().second;
            res.push_back( {points[currIdx][0], points[currIdx][1]} );

            maxHeap.pop();

        }

        return res;
    
    }
};
