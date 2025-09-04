class Solution {
public:
    int minOperations(vector<int>& nums) {
        int ans=0; //flip count
        for(auto v:nums){
            if((v+ans)%2 == 0) ans++; //i.e. if no is zero 
        }
        return ans;
        
    }
};