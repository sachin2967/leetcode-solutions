class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        //notes
        vector<int> ans;
        multiset<int> mt;
        for(int  i=0;i<n;i++){
            mt.insert(nums[i]);
            if(mt.size()>k) mt.erase(mt.find(nums[i-k]));
            if(mt.size()==k) ans.push_back(*mt.rbegin());
           
        }

        return ans;
        
    }
};