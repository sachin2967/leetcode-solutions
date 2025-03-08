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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        vector<vector<int>> ans;
        queue<TreeNode*> q;

        if(root){
            q.push(root);
            

            while(!q.empty()){
                int s=q.size();
                
                vector<int> temp;

                for(int i=0;i<s;i++){
                    TreeNode* v=q.front();
                    q.pop();

                    if(v){
                        temp.push_back(v->val);
                        if(v->left) q.push(v->left);
                        if(v->right) q.push(v->right);





                    }
                }


                ans.push_back(temp);





            }





        }

        for(int i=1;i<ans.size();i+=2){
            reverse(ans[i].begin(),ans[i].end());
        }



        return ans;


        
    }
};