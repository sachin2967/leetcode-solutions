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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {

        

         vector<vector<int>> ans;
         queue<TreeNode*> q;

         if(root){ q.push(root);

         while(!q.empty()){

            

            vector<int> temp;

            int s=q.size();

            for(int i=0;i<s;i++){
                TreeNode* v= q.front();
                q.pop();
                if(v){

                    temp.push_back(v->val);

                    if(v->left) q.push(v->left);
                    if(v->right) q.push(v->right);






                }}


                ans.push_back(temp);





         }



         
         
         
         
         }

         reverse(ans.begin(),ans.end());




         return ans;
        
    }
};