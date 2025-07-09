class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        //method 2: in prev code implemented lower bound
        auto it= lower_bound(nums.begin(),nums.end(),target);
        return it-nums.begin();
    }
};