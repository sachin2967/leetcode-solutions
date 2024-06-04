class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
         int n = nums.size();
    std::sort(nums.begin(), nums.end());
    
    long long total = 0;
    int left = 0;
    int result = 1;

    for (int right = 0; right < n; ++right) {
        total += nums[right];
        
        while (total + k < (long long)nums[right] * (right - left + 1)) {
            total -= nums[left];
            ++left;
        }
        
        result = std::max(result, right - left + 1);
    }

    return result;
    }
};