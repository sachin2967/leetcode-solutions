class Solution {
public:
    bool check(int mid,vector<int>& nums, vector<vector<int>>& q ){
        int n=nums.size();

       

        vector<int> psm(n+1,0);

    
        for(int i=0;i<=mid;i++){


            psm[q[i][0]]+=q[i][2];
            psm[q[i][1]+1]-=q[i][2];
            



        }

        for(int i=1;i<n;i++) psm[i]+=psm[i-1];

        
       

        for(int i=0;i<n;i++){

            if(psm[i]<nums[i]) return false;
        }


        return true;





    }




    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {

        int n=nums.size();
        int q=queries.size();

        bool already_zero=true;
        for(int i=0;i<n;i++) {if(nums[i]>0) already_zero=false;}

        if(already_zero) return 0;
        

        int lo=0;
        int hi=q-1;
        int ans=-1;



        while(lo<=hi){
            int mid=lo+(hi-lo)/2;

            if(check(mid,nums,queries)){

                ans=mid;
                hi=mid-1;
            } else lo=mid+1;}


        return ans>=0? ans+1:-1;

        
        
    }
};