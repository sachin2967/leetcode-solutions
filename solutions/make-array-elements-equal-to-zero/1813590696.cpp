class Solution {
public:
    int countValidSelections(vector<int>& nums) {
        int sum = 0;
        for(auto v:nums) sum+=v;
        int ans = 0;
        int left = 0;
        for(auto v:nums){
            if(v==0) {if(left == sum - left) ans+=2;
            else if(abs(left) == abs(sum-left) - 1) ans++;
            else if(abs(left)-1 == abs(sum-left)) ans++;}
            left+=v;
        }
        return ans;
    }
};