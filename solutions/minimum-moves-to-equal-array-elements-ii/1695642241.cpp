class Solution {
public:
    int minMoves2(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int median= arr[n/2];
        int ans=0;
        for(auto v:arr) ans+=abs(v-median);
        return ans;
    }
};