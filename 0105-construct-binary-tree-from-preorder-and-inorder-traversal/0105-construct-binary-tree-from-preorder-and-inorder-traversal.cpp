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
 TreeNode* build(vector<int>&pre, vector<int>&in, int &idx, int start, int end){
    if(start>end) return nullptr;
    int value = pre[idx];
    idx++;
    TreeNode* root = new TreeNode(value);
    int pos=start;
    for(int i =start;i<=end;i++){
        if(in[i]==root->val){
            pos = i;
            break;
        }
    }
 
     root->left = build(pre,in,idx,start,pos-1);
        root->right = build(pre,in,idx,pos+1,end);
     return root;
 }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
           int idx=0;
        return build(preorder,inorder,idx,0,inorder.size()-1);
    }
};