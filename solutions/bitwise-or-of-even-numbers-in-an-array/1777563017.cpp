class Solution {
public:
    int evenNumberBitwiseORs(vector<int>& nums) {
        int ans = 0;
        for(auto v:nums){
            if((v&1)==0) ans |= v;
        }
        return ans;
    }
};