class Solution {
public:
    int minOperations(vector<int>& nums) {
        bool isequal = true;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]!=nums[i+1]) {isequal = false;break;}
        }

        if(isequal) return 0;
        else return 1;
    }
};