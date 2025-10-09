class Solution {
public:
    int atmostK(int k ,vector<int>& nums){
        int n = nums.size();
        unordered_map<int,int> mp;
        int ans = 0;
        int i = 0, j = -1;
        while(i<n){
            while(j+1<n and (mp.size() + !mp.count(nums[j+1]))<=k){
                j++;
                mp[nums[j]]++;
                // cout<<"+ "<<nums[j]<<endl;
              
            }
            // cout<<"check "<<k<<" "<<mp.size()<<endl;
            ans += (j-i+1);
            // cout<<"ans "<<ans<<endl;

            mp[nums[i]]--;
            // cout<<"- "<<nums[i]<<endl;
            if(mp[nums[i]]==0) mp.erase(nums[i]);
            i++;
            if(i>j) j = i - 1;
        }
        cout<<endl;
        return ans; 

    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        //check notes 2 pointers
        // (<=k) - (<= k-1) == k 
        cout<<atmostK(k,nums)<<endl;
       return atmostK(k,nums) - atmostK(k-1,nums);
    }
};