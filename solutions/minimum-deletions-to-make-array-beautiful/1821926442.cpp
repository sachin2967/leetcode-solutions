class Solution {
public:
    int minDeletion(vector<int>& nums) {
        int n = nums.size();
        //easy: just keep track of no of deleted, and indexs will change, but we dont need to actually mmore
        int d = 0; // to keep track of no of deleted nos
        for(int i=0;i<n-1;i++){
            if((i-d)%2==0 and nums[i]==nums[i+1]){
                d++;
            }
        }
        if((n-d)%2==0) return d;
        else return d + 1;
    }
};