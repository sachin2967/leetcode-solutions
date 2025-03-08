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
    void rec(vector<vector<int>> &ans, queue<TreeNode*> q){

        if(q.empty()) return;



        vector<int> curr;




      
        queue<TreeNode*> q_new;

        while(!q.empty()){
            TreeNode* v= q.front();
          

            if(v!=NULL){curr.push_back(v->val);

             if(v->left!=NULL)q_new.push(v->left);
             if(v->right!=NULL)q_new.push(v->right);
}
              q.pop();



        }

        ans.push_back(curr);


        rec(ans,q_new);











    }

    vector<vector<int>> levelOrder(TreeNode* root) {

        vector<vector<int>> ans;
        queue<TreeNode*> q;
      
      if(root){  ans.push_back({root->val});
         if(root->left!=NULL)q.push(root->left);
        if(root->right!=NULL)q.push(root->right);
        rec(ans, q);}

        return ans;
        
    }
};