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

    void rec(TreeNode* root, int &ans, int &curr){

        if(root == NULL) return;

        curr=curr*10+root->val;

        if(root->left==NULL and root->right==NULL ){
            ans+=curr;
        }

        rec(root->left,ans,curr);
        rec(root->right,ans,curr);

        curr=curr/10;

    }

    int sumNumbers(TreeNode* root) {

        int ans=0;
        int curr=0;



        rec(root, ans,curr);

        return ans;
        
    }
};