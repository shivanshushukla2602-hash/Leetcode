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
    void storePostOrder(vector<int> &v , TreeNode* curr){
        if(curr == nullptr){
            return;
        }

        storePostOrder(v , curr->left);
        storePostOrder(v , curr->right);
        v.push_back(curr->val);
    }

    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> v;

        storePostOrder(v , root);

        return v;
    }
};