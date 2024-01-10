class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        nums.clear();

        for(int i=0;i<mp.size();i++){
            while(mp[i]){
                nums.push_back(i);
                mp[i]--;
                
            }
        }

        
    }
};