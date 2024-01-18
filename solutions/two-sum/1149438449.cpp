class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();

       multimap<int,int> mp;

        for(int i=0;i<n;i++){
            mp.insert({nums[i],i});
        }
       
        auto start=mp.begin();
        auto end=mp.end();
        end--;

        while(start!=end){
            if (start->first + end->first == target) {
                return {start->second, end->second};
            } else if (start->first + end->first < target) {
                start++;
            } else {
                end--;
            }
        }

        return {};
       
        
    }
};