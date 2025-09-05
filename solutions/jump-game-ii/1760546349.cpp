class Solution {
public:
    
    int jump(vector<int>& nums) {
        int n=nums.size();
        //method:2 greedy notes
        int ans = 0, f = 0, ce = 0; //fathest , current end
        for(int i=0;i<n-1;i++){
            f = max(f, i + nums[i]);
            if(i==ce){
                ce = f;
                ans++;
            }
        }
        return ans;
        
    }
};