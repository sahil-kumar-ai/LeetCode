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
    int height (TreeNode* root, int& ans) {
        if (!root) return 0;

        int ls = height(root -> left, ans);
        int rs = height(root -> right, ans);

        ans = max(ans, ls + rs);

        return 1 + max(ls, rs);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        int ans = 0;

        height(root, ans);

        return ans;
    }
};