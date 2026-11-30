class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        levelOrderDfs(root, 0, res);
        return res;
    }

    void levelOrderDfs(TreeNode* root, int level, vector<vector<int>>& res) {
        if(root == nullptr) return;

        if(res.size() == level) {
            res.push_back({});
        }

        res[level].push_back(root->val);

        levelOrderDfs(root->left, level + 1, res);
        levelOrderDfs(root->right, level + 1, res);
    }
};