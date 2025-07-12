class Solution {
public:
    int minMoves2(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        // long long sum=0;
        // for(auto v:arr) sum+=v;
        // int avg= sum/n;
        int avg= arr[n/2];

        int ans=0;
        for(auto v:arr) ans+=abs(v-avg);
        return ans;
    }
};