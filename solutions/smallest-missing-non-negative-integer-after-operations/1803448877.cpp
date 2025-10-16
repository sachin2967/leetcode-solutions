class Solution {
public:
    int findSmallestInteger(vector<int>& nums, int val) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(auto v:nums){
            mp[(v%val + val)%val]++;
        }
        for(int i=0;i<=n;i++){
            if(mp[i%val]>0){
                mp[i%val]--;
            }else{
                return i;
            }
        }
        return 0;

    }
};