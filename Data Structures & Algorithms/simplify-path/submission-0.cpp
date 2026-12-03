class Solution {
public:
    string simplifyPath(string path) {
        vector<string> stack;
        string cur;
        stringstream currDirectory(path);

        while(getline(currDirectory, cur, '/')) {
            if (cur.empty()) 
                continue;
            if (cur == "..") {
                if (!stack.empty()) {
                    stack.pop_back();
                }
            }
            else if (!cur.empty() && cur != ".") {
                stack.push_back(cur);
            }
        }

        string res = "/";

        for(auto& str: stack) {
            res += str;
            res += '/';
        }
        if (res.size() > 1) {
            res.pop_back();
        }
        

        return res;
    }
};