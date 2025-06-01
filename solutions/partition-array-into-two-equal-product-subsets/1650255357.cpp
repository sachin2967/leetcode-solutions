class Solution {
public:
    bool checkEqualPartitions(vector<int>& nums, long long target) {
       double ans = 0.0;
    for (int i = 0; i < nums.size(); i++) {
      
        ans += log(nums[i]);
    }

    const double EPS = 1e-9;
    return abs(ans - 2*log(target)) < EPS;
    }
};