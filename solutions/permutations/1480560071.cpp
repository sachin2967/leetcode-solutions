class Solution {
public:
    int n;
    vector<vector<int>> ans;
    vector<int> sol;

    bool check(int i, vector <int> &nums){
        if(sol.empty()) return true;
        for(int j=0;j<sol.size();j++){
            if(sol[j]==nums[i]) return false;

        }
        return true;
    }

    void rec(int level, vector <int> &nums){
        if(level==n){
            ans.push_back(sol);
            return;
        }

        for(int i=0;i<n;i++){
            if(check(i,nums)){
                sol.push_back(nums[i]);
                rec(level+1,nums);
                sol.pop_back();
            }




        }





    }
    


    vector<vector<int>> permute(vector<int>& nums) {
    n=nums.size();

    rec(0,nums);


    return ans;

        
    }
};