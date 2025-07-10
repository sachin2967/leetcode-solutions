class Solution {
public:
    bool check(vector<int>& piles, int h, int mid){
        long long ct=0;
        for(auto v:piles){
           ct += v/mid + ((v%mid>0)? 1:0);
        }
        return (ct<=h);

    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int lo=1;
        int hi=1e9; //can use max element but it will take additional O(n) complexity
        int ans=-1;

        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(check(piles,h,mid)){
                ans=mid;
                hi=mid-1;
            }else lo=mid+1;
        }

        return ans;
        
    }
};