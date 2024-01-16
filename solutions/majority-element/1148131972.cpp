class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        
        int ct = 1;
        int cm = nums[0];

        for(int i = 1; i < n; i++) {
            if(nums[i] == cm) {
                ct++;
                if(ct > n/2) {
                    return cm;
                }
            }
            else {
                ct = 1;
                cm = nums[i];
            }
        }
        
        return cm;
    }
};
