class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> visited(deadends.begin(), deadends.end());

        if (target == "0000") {
            return -1; 
        }

        if (visited.contains("0000")) {
            return -1;
        }

        queue<string> bfs;
        bfs.push("0000");
        visited.insert("0000");
        int numTurns{};

        while(!bfs.empty()) {

            int numComb = bfs.size();
            ++numTurns;
            for(int numNode{}; numNode < numComb; ++numNode) {
                string curr = bfs.front();
                bfs.pop();

                for(int numDigit{}; numDigit < 4; ++numDigit) {
                    for(int dir: {-1, 1}) {
                        string newComb = curr;
                        newComb[numDigit] = (newComb[numDigit] - '0' + dir + 10) % 10 + '0';
                        if (visited.contains(newComb)) {
                            continue;
                        }
                        if (newComb == target) {
                            return numTurns;
                        }

                        visited.insert(newComb);
                        bfs.push(newComb);
                    }
                }
            }
            
        }

        return -1; 
    }
};