class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(auto v:nums){
            if(v%3!=0) ans++;
        }
        return ans;

    }
};