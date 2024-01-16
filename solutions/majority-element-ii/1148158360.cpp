class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<int> ans;

        int ct = 1;

         if(n<=2){
                if(n==1) ans.push_back(nums[0]);
                else{
                    if(nums[0]==nums[1]) ans.push_back(nums[0]);
                    else {
                        ans.push_back(nums[0]);
                        ans.push_back(nums[1]);

                    }
                
                }
                return ans;
         }

        for (int i = 0; i < n - 1; i++) {
            if (nums[i] == nums[i + 1]) {
                ct++;
            } else {
                ct = 1;
            }

            if (ct > n / 3 && (ans.empty() || ans.back() != nums[i])) {
                ans.push_back(nums[i]);
            }
        }

        // Check the last element separately
        if (ct > n / 3 && (ans.empty() || ans.back() != nums.back())) {
            ans.push_back(nums.back());
        }

        return ans;
    }
};
