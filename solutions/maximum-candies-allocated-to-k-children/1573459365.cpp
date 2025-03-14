class Solution {
public:

    bool check(int num,vector<int>& candies, long long k ){
        int n=candies.size();

        long long int sum=0;

        for(int i=0;i<n;i++){

            sum+= candies[i]/num;  }

        if(sum<k) return false;
        else return true;





    }





    int maximumCandies(vector<int>& candies, long long k) {
        int n=candies.size();
        int mx=-1e9;
        for(int i=0;i<n;i++ ) mx=max(mx,candies[i]);



        int lo=1; int hi=mx;
        int ans=0;

        while(lo<=hi){

            int mid=lo + (hi-lo)/2;

            if(check(mid, candies, k)){

                ans=mid;
                lo=mid+1;
            }else{
                hi=mid-1;
            }}



        return ans;
        
    }
};