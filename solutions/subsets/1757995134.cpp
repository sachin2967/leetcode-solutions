class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> ans;
        for(int mask=0;mask<(1<<n);mask++){
            vector<int> temp;
            for(int i=0;i<31;i++){
                if((mask>>i)&1) temp.push_back(nums[i]);
            }
            ans.push_back(temp);

        }

        return ans;
        
    }
};