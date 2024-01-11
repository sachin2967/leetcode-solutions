class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;

        }

        for(int i=0;i<mp.size();i++){
            if(mp[i]>=2){
                return i;
            }
        }
        return -1;
        
    }
};