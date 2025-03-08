/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(NULLptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void rec(TreeNode* root, vector<vector<int>> &ans, vector<int> &curr, int sum){

        if(root == NULL) return;

        curr.push_back(root->val);
       

        if(root->left==NULL and root->right==NULL and (sum-root->val)==0){
            
            ans.push_back(curr);
           
        }


      

       



        
        rec(root->left, ans, curr,sum-(root->val));
      
        
        rec(root->right, ans, curr,sum-(root->val));
        curr.pop_back();
        



    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {

        vector<vector<int>> ans;
        vector<int> curr;

        

        rec(root, ans, curr, targetSum);
        
        return ans;
    }
};