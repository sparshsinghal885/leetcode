class Solution {
public:
    vector<int> height, ans;

    int dfs(TreeNode* root) {
        if (!root) return 0;
        int l = dfs(root->left);
        int r = dfs(root->right);

        return height[root->val] = 1 + max(l, r);
    }

    void dfs2(TreeNode* root, int depth, int up) {
        if (!root) return;

        ans[root->val] = up;

        if (root->left) {
            int newUp = max(up, depth + height[root->right ? root->right->val : 0]);
            dfs2(root->left, depth + 1, newUp);
        }

        if (root->right) {
            int newUp = max(up, depth + height[root->left ? root->left->val : 0]);
            dfs2(root->right, depth + 1, newUp);
        }
    }

    vector<int> treeQueries(TreeNode* root, vector<int>& queries) {
        height.resize(100001, 0);
        ans.resize(100001, 0);

        dfs(root);

        dfs2(root, 0, 0);

        vector<int> res;

        for(int i=1; i<=7; i++) cout << ans[i] << " ";
        for (int q : queries) {
            res.push_back(ans[q]);
        }

        return res;
    }
};