class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int ct=1;
        if(n==1) return nums[0];

        for(int i=1;i<n;i++){
            if(nums[i-1]==nums[i]){
                ct++;
                if(ct>=n/2+1) {return nums[i];
                    break;}

            }
            else{
                ct=1;

            }
        }
        
        return -1;
    }
};