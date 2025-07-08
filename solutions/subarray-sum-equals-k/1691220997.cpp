class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n=arr.size();
        int ct=0;
        unordered_map<int,int> mp;
        mp[0]=1;
        int prefix=0;
        //logic x - y=k, so x-k = y, count (x-k) in map
        for(int i=0;i<n;i++){
            prefix+=arr[i];
            int target= prefix-k;
            ct+=mp[target];
            mp[prefix]++;

        }

        return ct;

        
    }
};