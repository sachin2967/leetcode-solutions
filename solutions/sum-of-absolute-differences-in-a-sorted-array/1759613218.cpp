class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int sum=0,curr=0;
        int n=nums.size();
        vector<int> res(n,0);;
        for(auto v:nums) sum+=v;
        for(int i=0;i<n;i++){
            res[i] = sum - (n-i)*nums[i] - curr + (i*nums[i]-curr); //just write equation on book(greedy notes, contain harder version of this)
            curr+=nums[i];
        }
        return res;
        
    }
};