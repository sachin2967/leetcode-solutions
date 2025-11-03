class Solution {
public:
    int countHillValley(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int i = 1;
        int prev = nums[0];
        while(i<n){
            int temp = i;
            while(temp + 1<n and nums[i]==nums[temp]) temp++;
            if((nums[i]-prev)*(nums[i]-nums[temp])>0) ans++;
            prev = nums[i];
            i = max(temp, i + 1);
        }
        return ans;
    }
};