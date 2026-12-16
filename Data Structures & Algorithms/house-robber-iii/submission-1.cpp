/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int rob(TreeNode* root) {
        unordered_map<TreeNode*, int> cache;
        cache[nullptr] = 0;
        return dfs(root, cache);
    }

    int dfs(TreeNode* root, unordered_map<TreeNode*, int>& cache) {   

        if (cache.find(root) != cache.end()) {
            return cache[root];
        }
        int res = root->val;

        if (root->left) {
            res += dfs(root->left->left, cache) + dfs(root->left->right, cache);
        }

        if (root->right) {
            res += dfs(root->right->left, cache) + dfs(root->right->right, cache);
        }

        res = max(res, dfs(root->left, cache) + dfs(root->right, cache));
        cache[root] = res;

        return res;
    }
};

/* 
starting point can be root
or root->left or root->right (if they exist)

can only move downwards

for some starting point A, can choose to include the left/right child's children (grandchildren)
or can skip 2 levels if the 3rd level relative to some starting level contains nodes that are greater than the
combined previous 2 levels 

1. what kind of dfs traversal to use?

2. how to form the decision making on what nodes to include/exclude (magnitude of each node)

3. 

if (index >= houses.size()) {
    return 0;
}

if (cache[index] != -1) {
    return cache[index];
}

cache[index] = house[index] + max(dfs(house, index + 2), dfs(house, index + 3));

return cache[index];

*/