/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */

class Solution {
public:
    TreeNode* build(vector<int>& in, vector<int>& post, int& idx, int start,
                    int end) {
        if (start > end)
            return NULL;
        int value = post[idx];
        idx--;
        TreeNode* root = new TreeNode(value);
        int pos = start;
        for (int i = start; i <= end; i++) {
            if (in[i] == root->val) {
                pos = i;
                break;
            }
        }
        root->right = build(in, post, idx, pos + 1, end);
        root->left = build(in, post, idx, start, pos - 1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int idx = postorder.size() - 1;
        return build(inorder, postorder, idx, 0, inorder.size() - 1);
    }
};
