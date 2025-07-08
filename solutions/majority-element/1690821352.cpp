class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        //method 1
        // sort(nums.begin(), nums.end());
        // return nums[n/2];

        //method 2
        // map<int,int> mp;
        // for(int i=0;i<n;i++) mp[nums[i]]++;

        // for(auto v:mp){
        //     if(v.second>n/2) return v.first;
        // }
        // return -1;

        //method 3
        int maj_elm=-1;
        int ct=1;

        for(int i=0;i<n;i++){
            if(nums[i]==maj_elm){
                ct++;
            }else{
                ct--;
                if(ct==0){
                    maj_elm=nums[i];
                    ct=1;
                }
            }
        }

        return maj_elm;

        

    }
};
