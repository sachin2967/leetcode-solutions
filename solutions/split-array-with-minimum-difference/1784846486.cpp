class Solution {
public:
    long long splitArray(vector<int>& nums) {
      int n=nums.size();
       int i = 0; int j = n-1;
        long long si = nums[0];
        long long sj = nums[n-1];
        while(i<j){
            if(nums[i+1]>nums[i] and nums[j-1]>nums[j] and i + 1 <= j - 1){
                int del1 = abs(si + nums[i+1] - sj);
                int del2 = abs(si - sj - nums[j-1]);
                if(del1<del2){
                    i++;
                    si += nums[i];
                }else {j--; sj+=nums[j];}
            }else if(nums[i+1]>nums[i] and i + 1 <= j - 1 ) {i++; si += nums[i];}
            else if(nums[j-1]>nums[j] and i + 1 <= j - 1){ j--;sj+=nums[j];}
            else {i++;j--;}
        }
        long long sum = 0;
        for(auto v:nums) sum+=v;
        cout<<si<<" "<<sj<<endl;
        if(si+sj==sum) return abs(si-sj);
        return -1;
    }
};