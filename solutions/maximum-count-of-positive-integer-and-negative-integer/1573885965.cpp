class Solution {
public:
    int maximumCount(vector<int>& nums) {

        auto it1=lower_bound(nums.begin(),nums.end(),0);
        auto it2=upper_bound(nums.begin(),nums.end(),0);



       return max(it1-nums.begin(),nums.end()-it2 );






    }


    
};