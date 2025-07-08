class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int sum=0;
        int mx=0;

        for(auto v:nums){
            if(v==0) sum=0;
            else{
                sum+=v;
                mx=max(mx,sum);
            }
        }


        return mx;
    }
};